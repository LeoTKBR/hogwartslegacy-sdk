#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_TextNotificationItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* hideNotification{}; // 0x270
        UWidgetAnimation* ShowNotification{}; // 0x278
        UPhoenixTextBlock* NotificationText{}; // 0x280
        float TimeToLive{}; // 0x288
        float CurrentLifespan{}; // 0x28C
        FString TextKey{}; // 0x290
        bool IsCompleted{}; // 0x2A0

        // Functions.
        void SetText(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationItem.UI_BP_TextNotificationItem_C:SetText", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationItem.UI_BP_TextNotificationItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationItem.UI_BP_TextNotificationItem_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Initialize(FString& NotificationText, float TimeToLive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationItem.UI_BP_TextNotificationItem_C:Initialize", 20)
            UE_COPY_PROPERTY_CUSTOM(NotificationText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeToLive, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_hideNotification_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationItem.UI_BP_TextNotificationItem_C:WidgetAnimationEvt_hideNotification_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_TextNotificationItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_TextNotificationItem.UI_BP_TextNotificationItem_C:ExecuteUbergraph_UI_BP_TextNotificationItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
