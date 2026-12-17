#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UVerticalBox;

    // Super Size: 0x2E8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_TextNotificationPanel_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UVerticalBox* Container{}; // 0x2F0
        float DefaultTimeToLive{}; // 0x2F8
        uint8 padding_1[0x4]{}; // 0x2FC
        TArray<FString> PendingNotifications{}; // 0x300

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationPanel.UI_BP_TextNotificationPanel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void AddNotification(FString& NotificationText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationPanel.UI_BP_TextNotificationPanel_C:AddNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(NotificationText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayTextTickerNotification(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationPanel.UI_BP_TextNotificationPanel_C:OnDisplayTextTickerNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_TextNotificationPanel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationPanel.UI_BP_TextNotificationPanel_C:ExecuteUbergraph_UI_BP_TextNotificationPanel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
