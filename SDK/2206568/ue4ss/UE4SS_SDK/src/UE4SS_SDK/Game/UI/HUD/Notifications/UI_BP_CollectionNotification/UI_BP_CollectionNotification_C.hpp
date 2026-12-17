#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/NotificationWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UInvalidationBox;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2B0
    // Size: 0x308 (unaligned: 0x306, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CollectionNotification_C : public WSDK::UNotificationWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2B0
        UWidgetAnimation* NotificationIN{}; // 0x2B8
        UWidgetAnimation* NotificationOUT{}; // 0x2C0
        UImage* categoryIcon{}; // 0x2C8
        UPhoenixTextBlock* CollectionID{}; // 0x2D0
        UPhoenixTextBlock* CollectionState{}; // 0x2D8
        UInvalidationBox* InvalidationBox_0{}; // 0x2E0
        UImage* Item{}; // 0x2E8
        UImage* pulseCloud{}; // 0x2F0
        UImage* pulseRing{}; // 0x2F8
        float RemainingLifeTime{}; // 0x300
        bool ShouldTickLifetime{}; // 0x304
        bool canAddToInventory{}; // 0x305

        // Functions.
        void CheckItemID(FString& NewID, FString& SetItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:CheckItemID", 32)
            UE_COPY_PROPERTY_CUSTOM(NewID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SetItemID, FString, 0x10)
        }
        void SetNotificationData(FName CollectionID, FName Category, FString& CollectionState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:SetNotificationData", 32)
            UE_COPY_PROPERTY_CUSTOM(CollectionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Category, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CollectionState, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void ClearKnowledgeFlag()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:ClearKnowledgeFlag", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ActivateNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:ActivateNotification", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CollectionNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_CollectionNotification.UI_BP_CollectionNotification_C:ExecuteUbergraph_UI_BP_CollectionNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
