# Cloud agent guidance

This repository's complete matching workflow is Windows-specific and depends
on an authorized ARMCC 4.1 build 713 installation that is not committed.

In Linux-based Codex cloud environments:

- Use `python3 tools/verify_sources.py --skip-report` as the primary validation
  command.
- Do not run `tools/setup.ps1`, ROM-gated bootstrap or repacking commands, or
  Windows `.exe` tools.
- Do not add ARMCC binaries, retail ROMs, extracted game data, or credentials
  to the repository.
- Do not hand-edit generated registries. Follow the inventory pipeline in
  `docs/BUILDING.md` when a task explicitly requires regenerating them.
- Keep changes focused on source reconstruction, headers, Python tooling, and
  documentation that can be validated without proprietary inputs.

If a task requires ARMCC matching, retail extraction, objdiff generation, or
repacking, make the source change in cloud where practical and report the
Windows-only validation command for the user to run locally.
