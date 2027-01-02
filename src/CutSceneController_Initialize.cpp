// Retail symbol: CutSceneController::Initialize(void)
// Registers the script commands of cutscenes ("bev::..."). Japanese names are
// Shift-JIS bytes, with the readable text in the comment beside them.
#include "CutSceneController.h"
#include "File.h"
#include "cmvm.h"
#include "contents_accessors.h"

namespace event {
struct ErrorLevel { enum Type { }; };
void ScriptLoad(const char*, ErrorLevel::Type);
}

void BeginScene(cmvm::CmContext*,const char*);
void mess(void*,const char*);
void BevInitField(void*,const char*);
void spot(void*,const char*,int,int,int);
void camdef(void*,const char*,int,int,bool);
void camkey(void*,int,int,int,int,int,int,int,int,int);
void IsAnyoneMoving(void);
void IsCameraMoving(void);
void BevIsViewer(void);
void GetFrameRate(void);
void SetWholeWaiting(cmvm::CmContext*);
void ClearStatesBySpellEnd(void);
void CC_Sync(cmvm::CmContext*,int);
void GetSidedBatleUnitName(cmvm::CmContext*,int);
void GetACCJobsOrigin(void);
void PlayCamera(void*,const char*);
void BlendCamera(void*,const char*,int);
void Quake(void*,int,int);
void TimeOfDay(void*,int,int);
void SetWind(void*,int,int,int);
void SetGravity(void*,int,int,int);
void FloorOffset(void*,int);
void SetWeaponVisibility(void*,const char*,int);
void SetCastVisibility(void*,const char*,int);
void Miracle(void*,const char*);
void FieldFree(void);
void FieldLoad(void*,const char*);
void FarClipExpand(void*,int,int,int,int);
void Subtitle(void*,const char*);
void RadialBlur(void*,int,int,int);
void RadialBlurEnd(void);
void RepairClothes(void*);
void SetVoiceSwitch(void*,const char*,bool);
void Stabilize(void);
void BattleDisposition(void*,int,const char*,int,const char*);
void BattleDispositionWithJob(void*,int,const char*,const char*,int,const char*);
void BattleStart(void);
void BattleContents(void*,int,int);
void BattleContentsClear(void*);
void DirectMagic(void*,int,const char*);
void DirectMagic_C027_OP_Callback(void*,int,const char*,const char*);

// Not written yet; in retail these are in an anonymous namespace.
namespace anonymous_namespace {
void CreateCast(void*,const char*);
void CreateCastDetail(void*,const char*,int,const char*);
void CreateCastDetailWithJob(void*,const char*,const char*,int,const char*);
void DeleteCast(void*,const char*);
void Disposition(void*,const char*,const char*,const char*);
void RunTo(void*,const char*,const char*);
void WalkTo(void*,const char*,const char*);
void RunTo2(void*,const char*,const char*,const char*);
void WalkTo2(void*,const char*,const char*,const char*);
void TurnTo(void*,const char*,const char*);
void GazeAt(void*,const char*,const char*);
void CauseAttention(void*,const char*);
void Action(void*,const char*,const char*);
void Wait(void*,const char*,int);
void Emote(void*,const char*,int);
void EmotePeriod(void*,const char*,int,int);
void SetAutoReadyAnim(void*,const char*,const char*);
void FrameShift(void*,const char*);
void GazeLocked(void*,const char*);
void GazeUnlocked(void*,const char*);
void CastFadeIn(void*,const char*,int);
void CastFadeOut(void*,const char*,int);
void CastShutterOut(void*,const char*,int);
void StealthFader(void*,const char*,int,int,int);
void Telop(void*,const char*,int);
void DeleteEffect(void*,const char*);
void PreloadEffect(void*,const char*);
void EffectToCast(void*,const char*,const char*,const char*);
void EffectToSpot(void*,const char*,const char*,int);
void EffectToSpotDir(void*,const char*,const char*,const char*,int);
void EffectToWeapon(void*,const char*,const char*);
void FXStepFrame(void*,const char*,int);
void EmissionRatio(void*,const char*,int);
void A015Cloth(void);
void BodyScale(void*,const char*,int);
void ResetReadyAnim(void*,const char*);
void A027_EV1(void);
}

#define REGISTER_COMMAND(name, func) \
    { static cmvm::CmCFunction command(name, (void*)func, 1); }

void CutSceneController::Initialize(void) {
    event::ScriptLoad("bev/bev", (event::ErrorLevel::Type)1);
    REGISTER_COMMAND("ev::CutScene", ::BeginScene)
    REGISTER_COMMAND("bev::mess", ::mess)
    REGISTER_COMMAND("bev::field", ::BevInitField)
    REGISTER_COMMAND("bev::spot", ::spot)
    REGISTER_COMMAND("bev::spot2", ::spot)
    REGISTER_COMMAND("bev::camdef", ::camdef)
    REGISTER_COMMAND("bev::camkey", ::camkey)
    REGISTER_COMMAND("bev::IsDelayed", DelayManager::IsActive)
    REGISTER_COMMAND("bev::IsAsyncLoading", File::IsAsyncLoading)
    REGISTER_COMMAND("bev::IsAnyoneMoving", ::IsAnyoneMoving)
    REGISTER_COMMAND("bev::IsCameraMoving", ::IsCameraMoving)
    REGISTER_COMMAND("bev::IsViewer", ::BevIsViewer)
    REGISTER_COMMAND("bev::GetFrameRate", ::GetFrameRate)
    REGISTER_COMMAND("bev::exit", CutSceneController::ExitScene)
    REGISTER_COMMAND("bev::SetWholeWaiting", ::SetWholeWaiting)
    REGISTER_COMMAND("bev::ClearStatesBySpellEnd", ::ClearStatesBySpellEnd)
    REGISTER_COMMAND("bev::CC_Sync", ::CC_Sync)
    REGISTER_COMMAND("bev::GetSideName", ::GetSidedBatleUnitName)
    REGISTER_COMMAND("bev::GetCC\214\343JobsOrigin", ::GetACCJobsOrigin)  // bev::GetCC後JobsOrigin
    REGISTER_COMMAND("bev::\203J\203\201\203\211", ::PlayCamera)  // bev::カメラ
    REGISTER_COMMAND("bev::\203J\203\201\203\211\203u\203\214\203\223\203h", ::BlendCamera)  // bev::カメラブレンド
    REGISTER_COMMAND("bev::\211\346\226\312\227h\202\352", ::Quake)  // bev::画面揺れ
    REGISTER_COMMAND("bev::\216\236\215\217", ::TimeOfDay)  // bev::時刻
    REGISTER_COMMAND("bev::\225\227", ::SetWind)  // bev::風
    REGISTER_COMMAND("bev::\217d\227\315", ::SetGravity)  // bev::重力
    REGISTER_COMMAND("bev::\217\260\215\202\202\263\203I\203t\203Z\203b\203g", ::FloorOffset)  // bev::床高さオフセット
    REGISTER_COMMAND("bev::\225\220\212\355\225\134\216\246", ::SetWeaponVisibility)  // bev::武器表示
    REGISTER_COMMAND("bev::\203L\203\203\203\211\225\134\216\246", ::SetCastVisibility)  // bev::キャラ表示
    REGISTER_COMMAND("bev::\203~\203\211\203N\203\213", ::Miracle)  // bev::ミラクル
    REGISTER_COMMAND("bev::FieldFree", ::FieldFree)
    REGISTER_COMMAND("bev::FieldLoad", ::FieldLoad)
    REGISTER_COMMAND("bev::\211\223\202\255\202\314\222\215\216\213\223_", ::FarClipExpand)  // bev::遠くの注視点
    REGISTER_COMMAND("bev::\216\232\226\213", ::Subtitle)  // bev::字幕
    REGISTER_COMMAND("bev::\203\211\203W\203A\203\213\203u\203\211\201[", ::RadialBlur)  // bev::ラジアルブラー
    REGISTER_COMMAND("bev::\203\211\203W\203A\203\213\203u\203\211\201[\217I\227\271", ::RadialBlurEnd)  // bev::ラジアルブラー終了
    REGISTER_COMMAND("bev::\225\236\220V\225i", ::RepairClothes)  // bev::服新品
    REGISTER_COMMAND("bev::\203{\203C\203X\217o\227\315", ::SetVoiceSwitch)  // bev::ボイス出力
    REGISTER_COMMAND("bev::Stabilize", ::Stabilize)
    REGISTER_COMMAND("bev::\223o\217\352", anonymous_namespace::CreateCast)  // bev::登場
    REGISTER_COMMAND("bev::\223o\217\352\217\332\215\327", anonymous_namespace::CreateCastDetail)  // bev::登場詳細
    REGISTER_COMMAND("bev::\223o\217\352\217\332\215\327\220E\216w\222\350", anonymous_namespace::CreateCastDetailWithJob)  // bev::登場詳細職指定
    REGISTER_COMMAND("bev::\221\336\217\352", anonymous_namespace::DeleteCast)  // bev::退場
    REGISTER_COMMAND("bev::\224z\222u", anonymous_namespace::Disposition)  // bev::配置
    REGISTER_COMMAND("bev::\221\226\202\351", anonymous_namespace::RunTo)  // bev::走る
    REGISTER_COMMAND("bev::\225\340\202\255", anonymous_namespace::WalkTo)  // bev::歩く
    REGISTER_COMMAND("bev::\221\226\202\3512", anonymous_namespace::RunTo2)  // bev::走る2
    REGISTER_COMMAND("bev::\225\340\202\2552", anonymous_namespace::WalkTo2)  // bev::歩く2
    REGISTER_COMMAND("bev::\214\374\202\253", anonymous_namespace::TurnTo)  // bev::向き
    REGISTER_COMMAND("bev::\222\215\226\332", anonymous_namespace::GazeAt)  // bev::注目
    REGISTER_COMMAND("bev::\222\215\226\332\202\263\202\352\202\351", anonymous_namespace::CauseAttention)  // bev::注目される
    REGISTER_COMMAND("bev::\223\256\215\354", anonymous_namespace::Action)  // bev::動作
    REGISTER_COMMAND("bev::\221\322\202\302", anonymous_namespace::Wait)  // bev::待つ
    REGISTER_COMMAND("bev::\225\134\217\356", anonymous_namespace::Emote)  // bev::表情
    REGISTER_COMMAND("bev::\225\134\217\356\216\236\212\324", anonymous_namespace::EmotePeriod)  // bev::表情時間
    REGISTER_COMMAND("bev::\221\322\213@\216\236\223\256\215\354", anonymous_namespace::SetAutoReadyAnim)  // bev::待機時動作
    REGISTER_COMMAND("bev::\223\256\215\354\202\270\202\347\202\267", anonymous_namespace::FrameShift)  // bev::動作ずらす
    REGISTER_COMMAND("bev::\222\215\226\332\210\333\216\235", anonymous_namespace::GazeLocked)  // bev::注目維持
    REGISTER_COMMAND("bev::\222\215\226\332\211\360\217\234", anonymous_namespace::GazeUnlocked)  // bev::注目解除
    REGISTER_COMMAND("bev::\203L\203\203\203\211\203t\203F\201[\203h\203C\203\223", anonymous_namespace::CastFadeIn)  // bev::キャラフェードイン
    REGISTER_COMMAND("bev::\203L\203\203\203\211\203t\203F\201[\203h\203A\203E\203g", anonymous_namespace::CastFadeOut)  // bev::キャラフェードアウト
    REGISTER_COMMAND("bev::\203L\203\203\203\211\214\207\202\257\203t\203F\201[\203h\203A\203E\203g", anonymous_namespace::CastShutterOut)  // bev::キャラ欠けフェードアウト
    REGISTER_COMMAND("bev::\203X\203e\203\213\203X\203t\203F\201[\203_", anonymous_namespace::StealthFader)  // bev::ステルスフェーダ
    REGISTER_COMMAND("bev::\203e\203\215\203b\203v", anonymous_namespace::Telop)  // bev::テロップ
    REGISTER_COMMAND("bev::\203G\203t\203F\203N\203g", anonymous_namespace::Telop)  // bev::エフェクト
    REGISTER_COMMAND("bev::\203G\203t\203F\203N\203g\217\301\202\267", anonymous_namespace::DeleteEffect)  // bev::エフェクト消す
    REGISTER_COMMAND("bev::\203G\203t\203F\203N\203g\220\346\223\307\202\335", anonymous_namespace::PreloadEffect)  // bev::エフェクト先読み
    REGISTER_COMMAND("bev::\220l\202\311\203G\203t\203F\203N\203g", anonymous_namespace::EffectToCast)  // bev::人にエフェクト
    REGISTER_COMMAND("bev::\217\352\217\212\202\311\203G\203t\203F\203N\203g", anonymous_namespace::EffectToSpot)  // bev::場所にエフェクト
    REGISTER_COMMAND("bev::\217\352\217\212\214\374\202\253\203G\203t\203F\203N\203g", anonymous_namespace::EffectToSpotDir)  // bev::場所向きエフェクト
    REGISTER_COMMAND("bev::\225\220\212\355\202\311\203G\203t\203F\203N\203g", anonymous_namespace::EffectToWeapon)  // bev::武器にエフェクト
    REGISTER_COMMAND("bev::FXStepFrame", anonymous_namespace::FXStepFrame)
    REGISTER_COMMAND("bev::\203G\203~\203b\203^\225\372\217o\227\246", anonymous_namespace::EmissionRatio)  // bev::エミッタ放出率
    REGISTER_COMMAND("bev::\203o\203g\203\213\223o\217\352", ::BattleDisposition)  // bev::バトル登場
    REGISTER_COMMAND("bev::\203o\203g\203\213\223o\217\352\220E\216w\222\350", ::BattleDispositionWithJob)  // bev::バトル登場職指定
    REGISTER_COMMAND("bev::\203o\203g\203\213\212J\216n", ::BattleStart)  // bev::バトル開始
    REGISTER_COMMAND("bev::\203V\201[\203P\203\223\203X", ::BattleContents)  // bev::シーケンス
    REGISTER_COMMAND("bev::\203V\201[\203P\203\223\203X\203N\203\212\203A", ::BattleContentsClear)  // bev::シーケンスクリア
    REGISTER_COMMAND("bev::\226\202\226@", ::DirectMagic)  // bev::魔法
    REGISTER_COMMAND("bev::C027\220\352\227p", ::DirectMagic_C027_OP_Callback)  // bev::C027専用
    REGISTER_COMMAND("bev::A015\220\352\227p", anonymous_namespace::A015Cloth)  // bev::A015専用
    REGISTER_COMMAND("bev::\221\314\203X\203P\201[\203\213", anonymous_namespace::BodyScale)  // bev::体スケール
    REGISTER_COMMAND("bev::\223\256\215\354\217\211\212\372\211\273", anonymous_namespace::ResetReadyAnim)  // bev::動作初期化
    REGISTER_COMMAND("bev::A027_EV1\220\352\227p", anonymous_namespace::A027_EV1)  // bev::A027_EV1専用
}
