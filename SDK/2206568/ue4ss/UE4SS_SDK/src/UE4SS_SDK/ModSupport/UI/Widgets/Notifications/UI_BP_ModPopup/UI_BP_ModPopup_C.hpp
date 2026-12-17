#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Common/Popup/UI_BP_GenericPopupScreen/UI_BP_GenericPopupScreen_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UPopupScreen;
    class UUI_BP_GenericPopupScreen_C;
    class UUI_BP_NotificationManager_C;

    // Super Size: 0x438
    // Size: 0x530 (unaligned: 0x530, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModPopup_C : public WSDK::UUI_BP_GenericPopupScreen_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x438
        UUI_BP_GenericPopupScreen_C* UI_BP_GenericPopupScreen{}; // 0x440
        UUI_BP_NotificationManager_C* NotificationManager{}; // 0x448
        FMulticastScriptDelegate ExecuteUninstallMod{}; // 0x450
        FMulticastScriptDelegate ExecuteGotoUrl{}; // 0x460
        FMulticastScriptDelegate ExecuteDeleteOldestModSave{}; // 0x470
        FMulticastScriptDelegate ExecuteRestartGame{}; // 0x480
        FMulticastScriptDelegate ExecuteCopyCharacter{}; // 0x490
        FMulticastScriptDelegate ExecuteOverwriteCharacter{}; // 0x4A0
        FMulticastScriptDelegate ExecuteCreateNewChar{}; // 0x4B0
        FMulticastScriptDelegate ExecuteDisableModsAndRestart{}; // 0x4C0
        FMulticastScriptDelegate ExecuteBackScreen{}; // 0x4D0
        FMulticastScriptDelegate ExecuteBackScreenNewChar{}; // 0x4E0
        FMulticastScriptDelegate ExecuteMissingModInstall{}; // 0x4F0
        FMulticastScriptDelegate ExecuteRemovedModContinue{}; // 0x500
        FMulticastScriptDelegate ExecuteMissingModContinueLoad{}; // 0x510
        FMulticastScriptDelegate ExecuteOverwriteAndPlay{}; // 0x520

        // Functions.
        void ShowUnableToReachCfPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowUnableToReachCfPopup", 0)
            UE_CALL_FUNCTION()
        }
        void UnableToReachCfPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:UnableToReachCfPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowRestrictedAccessPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowRestrictedAccessPopup", 0)
            UE_CALL_FUNCTION()
        }
        void RestrictedAccessPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:RestrictedAccessPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowNotEnoughSpacePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowNotEnoughSpacePopup", 0)
            UE_CALL_FUNCTION()
        }
        void NoSpacePopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:NoSpacePopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowModErrorPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowModErrorPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ModErrorPopupInput(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ModErrorPopupInput", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowModSaveLimitPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowModSaveLimitPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ModSaveLimitInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ModSaveLimitInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExternalLinkPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExternalLinkPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowExternalLinkPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowExternalLinkPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowRemovedFromCFPopup(FText ModName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowRemovedFromCFPopup", 24)
            UE_COPY_PROPERTY_CUSTOM(ModName, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemovedFromCFPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:RemovedFromCFPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowCustomEventPopup(FText Title, FText Description)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowCustomEventPopup", 48)
            UE_COPY_PROPERTY_CUSTOM(Title, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Description, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void CustomPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:CustomPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowModConfigChangePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowModConfigChangePopup", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyModChangesInput(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ApplyModChangesInput", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void UninstallPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:UninstallPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowCreateNewCharConfirmPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowCreateNewCharConfirmPopup", 0)
            UE_CALL_FUNCTION()
        }
        void CreateNewCharInput(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:CreateNewCharInput", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowUninstallModPopup(FText ModName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowUninstallModPopup", 24)
            UE_COPY_PROPERTY_CUSTOM(ModName, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowCopyModCharPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowCopyModCharPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCopyModCharInput(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowCopyModCharInput", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowOverwriteCharPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowOverwriteCharPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowOverwriteCharInput(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowOverwriteCharInput", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateRestartPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:UpdateRestartPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void DisableModsRestart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:DisableModsRestart", 0)
            UE_CALL_FUNCTION()
        }
        void DisableModsRestartInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:DisableModsRestartInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowUpdateRestartPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowUpdateRestartPopup", 0)
            UE_CALL_FUNCTION()
        }
        void DisableModsError()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:DisableModsError", 0)
            UE_CALL_FUNCTION()
        }
        void DisableModsErrorInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:DisableModsErrorInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowBackConfirmPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowBackConfirmPopup", 0)
            UE_CALL_FUNCTION()
        }
        void BackConfirmInput(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:BackConfirmInput", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void RestartPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:RestartPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowBackConfirmNewCharPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowBackConfirmNewCharPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowBackConfirmNewCharacterInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:Show Back Confirm New Character Inputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowRestartClientPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowRestartClientPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowMissingModsPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowMissingModsPopup", 0)
            UE_CALL_FUNCTION()
        }
        void MissingModsPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:MissingModsPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowRemovedModPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowRemovedModPopup", 0)
            UE_CALL_FUNCTION()
        }
        void RemovedModPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:RemovedModPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OfflinePopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:OfflinePopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowModProgressStalledPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowModProgressStalledPopup", 0)
            UE_CALL_FUNCTION()
        }
        void OnModProgressStalledPopupConfirmPressed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:OnModProgressStalledPopupConfirmPressed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowOfflinePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowOfflinePopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCopyUnmoddedCharPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ShowCopyUnmoddedCharPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModPopup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteUbergraph_UI_BP_ModPopup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteOverwriteAndPlay__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteOverwriteAndPlay__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteMissingModContinueLoad__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteMissingModContinueLoad__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteRemovedModContinue__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteRemovedModContinue__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteMissingModInstall__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteMissingModInstall__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteBackScreenNewChar__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteBackScreenNewChar__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteBackScreen__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteBackScreen__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteDisableModsAndRestart__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteDisableModsAndRestart__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteCreateNewChar__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteCreateNewChar__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteOverwriteCharacter__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteOverwriteCharacter__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteCopyCharacter__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteCopyCharacter__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteRestartGame__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteRestartGame__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteDeleteOldestModSave__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteDeleteOldestModSave__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteGotoUrl__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteGotoUrl__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUninstallMod__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_ModPopup.UI_BP_ModPopup_C:ExecuteUninstallMod__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
