#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>

namespace WSDK
{
    class UOverlay;
    class UUI_Notification_C;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_NotificationManager_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UOverlay* Overlay{}; // 0x270
        UUI_Notification_C* UI_NotificationVar{}; // 0x278

        // Functions.
        UUI_Notification_C* CreateNotify()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_NotificationManager.UI_NotificationManager_C:CreateNotify", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUI_Notification_C*, 0x0)
        }
        void PlayInstalledNotification(FInstallProgressMod& InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_NotificationManager.UI_NotificationManager_C:PlayInstalledNotification", 1304)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
        }
        void PlayErrorNotEnoughSpace()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_NotificationManager.UI_NotificationManager_C:PlayErrorNotEnoughSpace", 0)
            UE_CALL_FUNCTION()
        }
        void PlayUnknownError()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_NotificationManager.UI_NotificationManager_C:PlayUnknownError", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_NotificationManager.UI_NotificationManager_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void PlayCantJoinServer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_NotificationManager.UI_NotificationManager_C:PlayCantJoinServer", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_NotificationManager(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Notifications/UI_NotificationManager.UI_NotificationManager_C:ExecuteUbergraph_UI_NotificationManager", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
