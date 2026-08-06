#!/usr/bin/env python3
"""Build a self-contained progress and exploration dashboard for Fates."""

from __future__ import annotations

import argparse
import html
import json
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(path.read_text(encoding="utf-8"))


def number(value: Any) -> int:
    return int(str(value), 0)


def percent(value: Any) -> float:
    return float(value or 0.0)


def format_bytes(value: int) -> str:
    if value < 1024:
        return f"{value} B"
    if value < 1024 * 1024:
        return f"{value / 1024:.1f} KiB"
    return f"{value / (1024 * 1024):.2f} MiB"


def dashboard_data(
    manifest: dict[str, Any],
    report: dict[str, Any] | None,
    symbols: dict[str, Any],
) -> dict[str, Any]:
    units = list(manifest.get("translation_units", []))
    implemented_units = [
        unit for unit in units if unit.get("state", "inventory") == "implemented"
    ]
    inventory_units = [
        unit for unit in units if unit.get("state", "inventory") == "inventory"
    ]
    report_units = {
        str(unit.get("name")): unit for unit in (report or {}).get("units", [])
    }
    report_measures = (report or {}).get("measures", {})
    symbol_by_label = {
        str(entry.get("label")): entry
        for entry in symbols.get("entries", [])
        if entry.get("label")
    }

    implemented_functions = [
        function
        for unit in implemented_units
        for function in unit.get("functions", [])
    ]
    implemented_code = sum(
        number(function.get("size", 0)) for function in implemented_functions
    )
    all_functions = []
    for unit in units:
        state = str(unit.get("state", "inventory"))
        functions = unit.get("functions")
        if functions is None:
            functions = [{"label": label} for label in unit.get("function_labels", [])]
        for function in functions:
            label = str(function.get("label", ""))
            symbol = symbol_by_label.get(label, {})
            all_functions.append(
                {
                    "unit": str(unit.get("name", "")),
                    "label": label,
                    "name": str(
                        function.get(
                            "retail_name",
                            function.get(
                                "source_name", symbol.get("name", label)
                            ),
                        )
                    ),
                    "address": number(
                        function.get("address", symbol.get("address", 0))
                    ),
                    "size": number(function.get("size", symbol.get("size", 0))),
                    "state": state,
                }
            )
    implemented_labels = {function["label"] for function in implemented_functions}
    largest_unimplemented = sorted(
        (
            function
            for function in all_functions
            if function["label"] not in implemented_labels
        ),
        key=lambda function: (-function["size"], function["address"]),
    )[:100]

    implemented_rows = []
    exact_implemented_units = 0
    for unit in implemented_units:
        unit_report = report_units.get(str(unit.get("name")), {})
        unit_report_measures = unit_report.get("measures", {})
        match = percent(unit_report_measures.get("fuzzy_match_percent"))
        if match >= 100.0:
            exact_implemented_units += 1
        for function in unit.get("functions", []):
            implemented_rows.append(
                {
                    "name": str(function.get("retail_name", function.get("source_name", ""))),
                    "label": str(function.get("label", "")),
                    "unit": str(unit.get("name", "")),
                    "address": number(function.get("address", 0)),
                    "size": number(function.get("size", 0)),
                    "match": match,
                    "source": str(unit.get("source", "")),
                }
            )

    function_total = number(manifest.get("function_count", len(all_functions)))
    code_function_total = number(
        manifest.get("objdiff_function_count", function_total)
    )
    implemented_function_total = number(
        manifest.get("implemented_function_count", len(implemented_functions))
    )
    report_total_code = number(report_measures.get("total_code", 0))
    report_matched_code = number(report_measures.get("matched_code", 0))
    report_total_functions = number(
        report_measures.get("total_functions", code_function_total)
    )
    report_matched_functions = number(report_measures.get("matched_functions", 0))

    return {
        "metrics": {
            "function_total": function_total,
            "code_function_total": code_function_total,
            "implemented_function_total": implemented_function_total,
            "implemented_unit_total": len(implemented_units),
            "inventory_unit_total": len(inventory_units),
            "unit_total": len(units),
            "implemented_code": implemented_code,
            "exact_implemented_units": exact_implemented_units,
            "report_total_code": report_total_code,
            "report_matched_code": report_matched_code,
            "report_total_functions": report_total_functions,
            "report_matched_functions": report_matched_functions,
            "report_fuzzy_match_percent": percent(
                report_measures.get("fuzzy_match_percent")
            ),
        },
        "implemented": sorted(implemented_rows, key=lambda row: row["address"]),
        "largest_unimplemented": largest_unimplemented,
        "compiler": str(manifest.get("compiler", "unknown")),
        "flags": str(manifest.get("flags", "")),
    }


def render(data: dict[str, Any], title: str) -> str:
    payload = json.dumps(data, separators=(",", ":"), ensure_ascii=True).replace(
        "</", "<\\/"
    )
    safe_title = html.escape(title)
    return f'''<!doctype html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>{safe_title} progress</title>
<style>
:root {{ color-scheme: dark; --bg:#10141c; --panel:#181e29; --line:#2b3546;
  --text:#e7edf7; --muted:#9ba9bd; --good:#57d39b; --accent:#76a9ff; --warn:#f2c66d; }}
* {{ box-sizing:border-box; }}
body {{ margin:0; padding:24px; background:var(--bg); color:var(--text);
  font:14px/1.45 system-ui,-apple-system,"Segoe UI",sans-serif; }}
main {{ max-width:1400px; margin:auto; }}
h1 {{ margin:0 0 4px; font-size:28px; }}
.subtitle {{ color:var(--muted); margin-bottom:20px; }}
.grid {{ display:grid; grid-template-columns:repeat(auto-fit,minmax(190px,1fr)); gap:12px; }}
.card {{ background:var(--panel); border:1px solid var(--line); border-radius:8px; padding:15px; }}
.card .label {{ color:var(--muted); font-size:12px; text-transform:uppercase; letter-spacing:.06em; }}
.card .value {{ font-size:25px; font-weight:650; margin-top:3px; }}
.card .detail {{ color:var(--muted); font-size:12px; margin-top:2px; }}
section {{ margin-top:22px; }}
h2 {{ font-size:19px; margin:0 0 10px; }}
.progress {{ height:10px; border-radius:6px; background:#293243; overflow:hidden; margin:8px 0 4px; }}
.progress > span {{ display:block; height:100%; background:var(--good); }}
.progress.accent > span {{ background:var(--accent); }}
.meta {{ color:var(--muted); font-size:12px; }}
.controls {{ display:flex; gap:10px; flex-wrap:wrap; margin-bottom:10px; }}
input {{ width:min(540px,100%); padding:9px 11px; border-radius:6px; border:1px solid var(--line);
  background:#0d1118; color:var(--text); }}
.table-wrap {{ overflow:auto; border:1px solid var(--line); border-radius:8px; }}
table {{ border-collapse:collapse; width:100%; min-width:760px; }}
th,td {{ text-align:left; padding:8px 10px; border-bottom:1px solid var(--line); white-space:nowrap; }}
th {{ position:sticky; top:0; background:#202938; color:var(--muted); font-size:12px;
  text-transform:uppercase; letter-spacing:.04em; }}
tr:last-child td {{ border-bottom:0; }}
.matched {{ color:var(--good); }} .partial {{ color:var(--warn); }}
code {{ color:#c9d8ff; }}
footer {{ color:var(--muted); font-size:12px; margin-top:22px; }}
@media (max-width:650px) {{ body {{ padding:14px; }} h1 {{ font-size:23px; }} }}
</style>
</head>
<body>
<main>
<h1>{safe_title}</h1>
<div class="subtitle">Compiler <code id="compiler"></code> · <code id="flags"></code></div>
<div class="grid" id="cards"></div>
<section>
<h2>Implementation coverage</h2>
<div class="card">
  <div><strong id="implemented-label"></strong> source-backed functions</div>
  <div class="progress"><span id="implemented-bar"></span></div>
  <div class="meta" id="implemented-detail"></div>
  <div class="progress accent"><span id="exact-bar"></span></div>
  <div class="meta" id="exact-detail"></div>
</div>
</section>
<section>
<h2>Implemented functions</h2>
<div class="controls"><input id="implemented-search" placeholder="Filter implemented functions"></div>
<div class="table-wrap"><table><thead><tr><th>Function</th><th>Address</th><th>Size</th><th>Match</th><th>Source</th></tr></thead>
<tbody id="implemented-table"></tbody></table></div>
</section>
<section>
<h2>Exploration queue: largest unimplemented functions</h2>
<div class="controls"><input id="queue-search" placeholder="Filter by name, unit, or address"></div>
<div class="table-wrap"><table><thead><tr><th>Function</th><th>Unit</th><th>Address</th><th>Size</th></tr></thead>
<tbody id="queue-table"></tbody></table></div>
</section>
<footer>Generated from <code>config/translation_units.json</code> and the current objdiff report. The queue is a size-ranked starting point, not a claim about source boundaries.</footer>
</main>
<script type="application/json" id="dashboard-data">{payload}</script>
<script>
const data = JSON.parse(document.getElementById('dashboard-data').textContent);
const m = data.metrics;
const pct = (n, d) => d ? (100 * n / d) : 0;
const fmt = n => Number(n).toLocaleString();
const bytes = n => n < 1024 ? `${{n}} B` : n < 1048576 ? `${{(n/1024).toFixed(1)}} KiB` : `${{(n/1048576).toFixed(2)}} MiB`;
const address = n => `0x${{Number(n).toString(16).padStart(8,'0').toUpperCase()}}`;
document.getElementById('compiler').textContent = data.compiler;
document.getElementById('flags').textContent = data.flags;
const cards = [
  ['Retail functions', fmt(m.function_total), `${{fmt(m.code_function_total)}} code-bearing`],
  ['Translation units', fmt(m.unit_total), `${{fmt(m.implemented_unit_total)}} implemented · ${{fmt(m.inventory_unit_total)}} inventory`],
  ['Source-backed', fmt(m.implemented_function_total), `${{pct(m.implemented_function_total,m.code_function_total).toFixed(3)}}% of code-bearing`],
  ['Exact source units', fmt(m.exact_implemented_units), `${{fmt(m.implemented_unit_total)}} implemented units`],
  ['Matched code', bytes(m.report_matched_code), `${{bytes(m.report_total_code)}} total report code`],
  ['Objdiff functions', `${{fmt(m.report_matched_functions)}} / ${{fmt(m.report_total_functions)}}`, `${{m.report_fuzzy_match_percent.toFixed(3)}}% fuzzy score`],
];
document.getElementById('cards').innerHTML = cards.map(([label,value,detail]) => `<div class="card"><div class="label">${{label}}</div><div class="value">${{value}}</div><div class="detail">${{detail}}</div></div>`).join('');
document.getElementById('implemented-label').textContent = `${{fmt(m.implemented_function_total)}} / ${{fmt(m.code_function_total)}}`;
document.getElementById('implemented-detail').textContent = `${{pct(m.implemented_function_total,m.code_function_total).toFixed(3)}}% of code-bearing functions · ${{bytes(m.implemented_code)}} source text`;
document.getElementById('implemented-bar').style.width = `${{Math.min(100,pct(m.implemented_function_total,m.code_function_total))}}%`;
document.getElementById('exact-bar').style.width = `${{Math.min(100,pct(m.exact_implemented_units,m.implemented_unit_total))}}%`;
document.getElementById('exact-detail').textContent = `${{fmt(m.exact_implemented_units)}} / ${{fmt(m.implemented_unit_total)}} implemented units at 100% objdiff match`;
function renderRows(input, target, rows, render) {{
  const query = input.value.trim().toLowerCase();
  target.innerHTML = rows.filter(row => JSON.stringify(row).toLowerCase().includes(query)).map(render).join('');
}}
const implementedTable = document.getElementById('implemented-table');
const implementedSearch = document.getElementById('implemented-search');
const implementedRender = row => `<tr><td>${{row.name}}</td><td><code>${{address(row.address)}}</code></td><td>${{row.size}} B</td><td class="${{row.match >= 100 ? 'matched' : 'partial'}}">${{row.match.toFixed(3)}}%</td><td><code>${{row.source}}</code></td></tr>`;
implementedSearch.addEventListener('input', () => renderRows(implementedSearch, implementedTable, data.implemented, implementedRender));
renderRows(implementedSearch, implementedTable, data.implemented, implementedRender);
const queueTable = document.getElementById('queue-table');
const queueSearch = document.getElementById('queue-search');
const queueRender = row => `<tr><td>${{row.name}}</td><td>${{row.unit}}</td><td><code>${{address(row.address)}}</code></td><td>${{bytes(row.size)}}</td></tr>`;
queueSearch.addEventListener('input', () => renderRows(queueSearch, queueTable, data.largest_unimplemented, queueRender));
renderRows(queueSearch, queueTable, data.largest_unimplemented, queueRender);
</script>
</body>
</html>
'''


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--manifest", type=Path, default=ROOT / "config/translation_units.json"
    )
    parser.add_argument(
        "--symbols", type=Path, default=ROOT / "build/verify/symbols.json"
    )
    parser.add_argument(
        "--report", type=Path, default=ROOT / "build/verify/Fates_report.json"
    )
    parser.add_argument(
        "--output", type=Path, default=ROOT / "build/dashboard/index.html"
    )
    args = parser.parse_args()

    manifest_path = resolve(args.manifest)
    symbols_path = resolve(args.symbols)
    report_path = resolve(args.report)
    output_path = resolve(args.output)
    manifest = load_json(manifest_path)
    symbols = load_json(symbols_path) if symbols_path.is_file() else {}
    report = load_json(report_path) if report_path.is_file() else None
    title = str(load_json(ROOT / "project.json").get("title", "Fates"))
    data = dashboard_data(manifest, report, symbols)
    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_text(render(data, title), encoding="utf-8")
    metrics = data["metrics"]
    print(
        f"wrote {output_path}: {metrics['implemented_function_total']} implemented "
        f"function(s), {metrics['function_total']} retail function(s)"
    )
    return 0




if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (KeyError, TypeError, ValueError, OSError, json.JSONDecodeError) as error:
        print(f"build_dashboard: {error}")
        raise SystemExit(1)
