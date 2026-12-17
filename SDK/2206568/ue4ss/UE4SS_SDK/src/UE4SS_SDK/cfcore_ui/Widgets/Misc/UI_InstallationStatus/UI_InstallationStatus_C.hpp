#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/ELibraryProgressState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EInstallStatus.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UBorder;
    class UProgressBar;
    class UTextBlock;
    class UUI_GameSlot_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A3, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_InstallationStatus_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeInAnim{}; // 0x270
        UWidgetAnimation* FadeOutAnim{}; // 0x278
        UBorder* Boarder_FullWindow{}; // 0x280
        UProgressBar* ProgressBar_InstallProgress{}; // 0x288
        UTextBlock* TEXT_Status{}; // 0x290
        UUI_GameSlot_C* UI_GameSlot{}; // 0x298
        EInstallStatus InstallationStatus{}; // 0x2A0
        bool Initialized{}; // 0x2A1
        EInstallStatus PreNotifState{}; // 0x2A2

        // Functions.
        void SetTextBasedOnState(EInstallStatus Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_InstallationStatus.UI_InstallationStatus_C:SetTextBasedOnState", 1)
            UE_COPY_PROPERTY_CUSTOM(Index, EInstallStatus, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetTrueProgress(int32 Amount, ELibraryProgressState InstalationState, bool& MaintainPreviousValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_InstallationStatus.UI_InstallationStatus_C:GetTrueProgress", 13)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InstalationState, ELibraryProgressState, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaintainPreviousValue, bool, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        void UpdateColor(EInstallStatus InstallStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_InstallationStatus.UI_InstallationStatus_C:UpdateColor", 1)
            UE_COPY_PROPERTY_CUSTOM(InstallStatus, EInstallStatus, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateModProgress(int32 progress, EInstallStatus NewInstallationStatus, ELibraryProgressState InstallationPhase)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_InstallationStatus.UI_InstallationStatus_C:UpdateModProgress", 6)
            UE_COPY_PROPERTY_CUSTOM(progress, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewInstallationStatus, EInstallStatus, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InstallationPhase, ELibraryProgressState, 0x5)
            UE_CALL_FUNCTION()
        }
        void EventSetBindingsToGameSlot(UUI_GameSlot_C* GameSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_InstallationStatus.UI_InstallationStatus_C:Event Set Bindings To Game Slot", 8)
            UE_COPY_PROPERTY_CUSTOM(GameSlot, UUI_GameSlot_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayNotificationUpdate(float Duration, FText Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_InstallationStatus.UI_InstallationStatus_C:PlayNotificationUpdate", 32)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Message, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_InstallationStatus(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_InstallationStatus.UI_InstallationStatus_C:ExecuteUbergraph_UI_InstallationStatus", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
