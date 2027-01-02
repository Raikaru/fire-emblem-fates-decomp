// Retail symbol: __sti___31_LinkEcPurchaseRouteSequence_cpp
// Builds the global data of LinkEcPurchaseRouteSequence.cpp. The rest of that file is not here yet.
// Redownload and InitializeSessionBranch below do not match yet; the initialiser needs the table they share.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "BasicMenuPosition.h"
#include "Fade.h"
#include "ProcInst.h"
#include "castle_DataStoreFinalizeSequence.h"
#include "tiny_methods_2.h"
#include "constructors.h"
#include "system_accessors.h"
#include "sound_pia_setters.h"
#include "ContentsUtil.h"
#include "Graphics.h"
#include "link_ec_sescmn_EcErrorHandling.h"
#include "nn_ec_CTR_EcApplet.h"

namespace link {
namespace ec {
namespace pcsroute {
namespace {

static const unsigned short s_routes[3] = { 1, 2, 3 };

struct ProcFinalizeDataStore : ProcInst {
    void InitializeAutoConnect(void);
};

struct ProcSequence : ProcInst {
    void CheckContentsOnDevice(void);
    void ContentOnDevice(void);
    void ConfirmToConnect(void);
    void ConfirmToConnectResult(void);
    void HideFrameButtons(void);
    void FinalizeDataStore(void);
    void Precheck(void);
    void PrecheckResult(void);
    void InitializeSession(void);
    void InitializeSessionBranch(void);
    void OpenWaitMessage(void);
    void FindContentSet(void);
    void FindContentSetWait(void);
    void CloseWaitMessage(void);
    void FindContentSetResult(void);
    void ConfirmPurchase(void);
    void ConfirmPurchaseResult(void);
    void Purchase(void);
    void ShowFrameButtons(void);
    void NoContentSet(void);
    void ConfirmRedownload(void);
    void ConfirmRedownloadResult(void);
    void Redownload(void);
    void Error(void);
    void ErrorBranch(void);
    void SdEjected(void);
    void BlackOutB(void);
    void FadeWaitB(void);
    unsigned char pad30[2];
    unsigned char field32;                 // 0x32
    unsigned char pad33;
    unsigned char *field34;                // 0x34
    nn::ec::CTR::EcApplet *ecApplet;       // 0x38
    unsigned char pad3c[0x72 - 0x3c];
    unsigned char field72;                 // 0x72
    unsigned char pad73;
    unsigned char field74;                 // 0x74
    unsigned char pad75[0x80 - 0x75];
    nn::ec::CTR::TitleInfo titleInfo;      // 0x80
};

__attribute__((used)) void ProcSequence::Redownload(void) {
    Graphics::SetRenderStop(true);
    unsigned short contentId = s_routes[this->field32];
    nn::ec::CTR::ResultError result;
    result = this->ecApplet->RequestDownloadContents(this->titleInfo, &contentId, 1);
    Graphics::SetRenderStop(false);
    if (result.GetResult() == 0xc9413891u) {
        link::ec::sescmn::EcErrorHandling::SetResult(result);
        reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(6);
        return;
    }
    if (static_cast<int>(result.GetResult()) < 0) {
        link::ec::sescmn::EcErrorHandling::SetResult(result);
        reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(6);
        return;
    }
    ContentsUtil::SetBoughtRoute(static_cast<Route::Type>(this->field32), static_cast<ContentsConst::Bought>(2));
    *this->field34 = 1;
}

__attribute__((used)) void ProcSequence::InitializeSessionBranch(void) {
    if (this->field72 == 2) {
        reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(6);
        return;
    }
    if (this->field72 == 3) {
        reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(7);
        return;
    }
    nn::ec::CTR::DataTitle dataTitle;
    nn::ec::CTR::ResultError result;
    result = dataTitle.Initialize(this->titleInfo);
    int count = -1;
    if (static_cast<int>(result.GetResult()) < 0) {
        if (result.GetResult() == 0xc8813894u || result.GetResult() == 0xc8813887u) {
            count = 0;
        } else {
            link::ec::sescmn::EcErrorHandling::SetResult(result);
        }
    } else {
        nn::ec::CTR::ContentInfo infos[3];
        result = dataTitle.FindContentInfos(infos, s_routes, 3);
        if (static_cast<int>(result.GetResult()) < 0) {
            link::ec::sescmn::EcErrorHandling::SetResult(result);
        } else {
            count = 3;
        }
        int state = 0;
        if (link::ec::sescmn::EcErrorHandling::IsFailure()) {
            state = 4;
        } else if (count > 0) {
            unsigned short target = s_routes[this->field32];
            int i;
            for (i = 0; i < 3; i++) {
                nn::ec::CTR::ContentInfo *info = &infos[i];
                if (info->flags == target) {
                    if (!info->IsOwned()) {
                        state = 1;
                        break;
                    }
                    if (!info->IsOnDevice()) {
                        state = 2;
                        break;
                    }
                    break;
                }
            }
            if (i == 3) {
                state = 5;
            }
        } else {
            state = 1;
        }
        if (state == 1 || state == 2) {
            if (state == 2) {
                this->field74 = 1;
            }
            reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->EnableMonitorSd();
            reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(3);
        } else if (state == 3) {
            reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(7);
        } else if (state == 4) {
            reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(6);
        } else if (state == 5) {
            reinterpret_cast<link::ec::sescmn::ProcSessionBase *>(this)->SafeJump(8);
        } else {
            reinterpret_cast<ProcInst *>(this)->Jump(0);
        }
    }
}

struct ProcNormalSequence : ProcInst {
    void Purchase(void);
};

struct ProcFromMainMenuSequence : ProcInst {
    void ShowFrame(void);
    void TopMenu(void);
    void TopMenuBranch(void);
    void Purchase(void);
    void HideFrame(void);
};

struct MenuPosition : BasicMenuPosition {};
}  // namespace

// 0x00722E6C
MenuPosition LinkEcPurchaseRouteSequence_position;

namespace {

// 0x00722854
ProcDesc LinkEcPurchaseRouteSequence_desc_1[] = {
    PROC_CALL(::castle::DataStoreFinalizeSequence::CreateBind),
    PROC_CALL_MEMBER(ProcFinalizeDataStore::InitializeAutoConnect),
    PROC_END,
};

// 0x00722890
ProcDesc LinkEcPurchaseRouteSequence_desc_2[] = {
    PROC_CALL_MEMBER(ProcSequence::CheckContentsOnDevice),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcSequence::ContentOnDevice),
    PROC_JUMP(8),
    PROC_LABEL(1),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::ConfirmToConnect),
    PROC_CALL_MEMBER(ProcSequence::ConfirmToConnectResult),
    PROC_CALL_MEMBER(ProcSequence::HideFrameButtons),
    PROC_CALL_MEMBER(ProcSequence::FinalizeDataStore),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(ProcSequence::Precheck),
    PROC_CALL_MEMBER(ProcSequence::PrecheckResult),
    PROC_CALL_MEMBER(ProcSequence::InitializeSession),
    PROC_CALL_MEMBER(ProcSequence::InitializeSessionBranch),
    PROC_HALT_2,
    PROC_LABEL(3),
    PROC_CALL_MEMBER(ProcSequence::OpenWaitMessage),
    PROC_CALL_MEMBER(ProcSequence::FindContentSet),
    PROC_UPDATE_MEMBER(ProcSequence::FindContentSetWait),
    PROC_CALL_MEMBER(ProcSequence::CloseWaitMessage),
    PROC_CALL_MEMBER(ProcSequence::FindContentSetResult),
    PROC_CALL_MEMBER(ProcSequence::ConfirmPurchase),
    PROC_CALL_MEMBER(ProcSequence::ConfirmPurchaseResult),
    PROC_CALL_MEMBER(ProcSequence::Purchase),
    PROC_JUMP(8),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(ProcSequence::ShowFrameButtons),
    PROC_CALL_MEMBER(ProcSequence::NoContentSet),
    PROC_JUMP(8),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(ProcSequence::ConfirmRedownload),
    PROC_CALL_MEMBER(ProcSequence::ConfirmRedownloadResult),
    PROC_CALL_MEMBER(ProcSequence::Redownload),
    PROC_JUMP(8),
    PROC_LABEL(6),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::Error),
    PROC_CALL_MEMBER(ProcSequence::ErrorBranch),
    PROC_JUMP(8),
    PROC_LABEL(7),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcSequence::ShowFrameButtons),
    PROC_CALL_MEMBER(ProcSequence::SdEjected),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(ProcSequence::BlackOutB),
    PROC_UPDATE_MEMBER(ProcSequence::FadeWaitB),
    PROC_CALL_MEMBER(ProcSequence::ShowFrameButtons),
    PROC_END,
};

// 0x00722D18
ProcDesc LinkEcPurchaseRouteSequence_desc_3[] = {
    PROC_CALL_MEMBER(ProcNormalSequence::Purchase),
    PROC_END,
};

// 0x00722D40
ProcDesc LinkEcPurchaseRouteSequence_desc_4[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(ProcFromMainMenuSequence::ShowFrame),
    PROC_CALL_MEMBER(ProcFromMainMenuSequence::TopMenu),
    PROC_CALL_MEMBER(ProcFromMainMenuSequence::TopMenuBranch),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(ProcFromMainMenuSequence::Purchase),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(ProcFromMainMenuSequence::HideFrame),
    PROC_END,
};

}  // namespace
}  // namespace pcsroute
}  // namespace ec
}  // namespace link
