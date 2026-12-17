#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULegendItem;
    class UOverlay;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UUI_BP_ToastNotification_C;

    // Super Size: 0x328
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NotificationManager_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UOverlay* Overlay_Toast{}; // 0x330
        UUI_BP_ToastNotification_C* UINotification{}; // 0x338
        TEnumAsByte<EInputEvent> InputEvent{}; // 0x340
        EUMGInputAction InputAction{}; // 0x341
        uint8 padding_1[0x6]{}; // 0x342
        UUI_BP_Legend_Horizontal_Tooltip_C* PopupLegend{}; // 0x348
        TArray<ULegendItem*> CachedLegendItems{}; // 0x350

        // Functions.
        void CreateNotify(FText TitleText, FText descriptionText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_NotificationManager.UI_BP_NotificationManager_C:Create Notify", 48)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(descriptionText, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void PlayInstalledNotification(FInstallProgressMod& InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_NotificationManager.UI_BP_NotificationManager_C:PlayInstalledNotification", 1304)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
        }
        void PlayCustomWarningNotification(FText MainText, FText SecondaryText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_NotificationManager.UI_BP_NotificationManager_C:PlayCustomWarningNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(MainText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondaryText, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void PlayCustomNotification(FText MainText, FText SecondaryText, FText TertiaryText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_NotificationManager.UI_BP_NotificationManager_C:PlayCustomNotification", 72)
            UE_COPY_PROPERTY_CUSTOM(MainText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondaryText, FText, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TertiaryText, FText, 0x30)
            UE_CALL_FUNCTION()
        }
        void PlayUninstallNotification(FInstallProgressMod& InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_NotificationManager.UI_BP_NotificationManager_C:PlayUninstallNotification", 1304)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
        }
        void PlayUpdateNotification(FInstallProgressMod& InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_NotificationManager.UI_BP_NotificationManager_C:PlayUpdateNotification", 1304)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
        }
        void ExecuteUbergraph_UI_BP_NotificationManager(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Notifications/UI_BP_NotificationManager.UI_BP_NotificationManager_C:ExecuteUbergraph_UI_BP_NotificationManager", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
