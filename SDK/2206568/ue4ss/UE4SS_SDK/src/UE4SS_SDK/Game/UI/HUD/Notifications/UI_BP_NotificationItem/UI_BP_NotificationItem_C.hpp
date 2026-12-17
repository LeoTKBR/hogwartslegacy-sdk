#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/NotificationWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UPhoenixImage;
    class UUI_BP_NotificationItem_C;
    class UWidgetAnimation;

    // Super Size: 0x2B0
    // Size: 0x358 (unaligned: 0x351, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NotificationItem_C : public WSDK::UNotificationWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2B0
        UWidgetAnimation* NotificationIN{}; // 0x2B8
        UWidgetAnimation* NotificationOUT{}; // 0x2C0
        UImage* Burst{}; // 0x2C8
        UPhoenixImage* compareArrow{}; // 0x2D0
        UImage* countBack{}; // 0x2D8
        UBorder* iconBorder{}; // 0x2E0
        UCanvasPanel* ItemCountPanel{}; // 0x2E8
        UImage* Outline{}; // 0x2F0
        UImage* outlineglow{}; // 0x2F8
        UImage* QuestBack{}; // 0x300
        UImage* rarityBack{}; // 0x308
        UImage* sparkles{}; // 0x310
        UBorder* textBorder{}; // 0x318
        float RemainingLifeTime{}; // 0x320
        bool ShouldTickLifetime{}; // 0x324
        bool canAddToInventory{}; // 0x325
        uint8 padding_1[0x2]{}; // 0x326
        FMulticastScriptDelegate NotificationComplete{}; // 0x328
        FTimerHandle LifetimeTimer{}; // 0x338
        FHermesBPDelegateHandle NotificationAbortionHandle{}; // 0x340
        bool CountVisible{}; // 0x350

        // Functions.
        void SetPlayerHouseBroom()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:SetPlayerHouseBroom", 0)
            UE_CALL_FUNCTION()
        }
        void CompareGearStats(FName GearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:Compare Gear Stats", 8)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IncrementCount(int32 Amount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:IncrementCount", 5)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void AddCount(int32 Amount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:AddCount", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemNotificationType(bool isQuestItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:SetItemNotificationType", 1)
            UE_COPY_PROPERTY_CUSTOM(isQuestItem, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRarityState(FName RarityTier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:Set Rarity State", 8)
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void LifetimeComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:LifetimeComplete", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:ActivateNotification", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsInventoryFullNotification(bool IsInventoryFull)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:SetIsInventoryFullNotification", 1)
            UE_COPY_PROPERTY_CUSTOM(IsInventoryFull, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCountVisibility(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:ToggleCountVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void NotificationAborted(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:NotificationAborted", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NotificationItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:ExecuteUbergraph_UI_BP_NotificationItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void NotificationComplete__DelegateSignature(UUI_BP_NotificationItem_C* Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationItem.UI_BP_NotificationItem_C:NotificationComplete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UUI_BP_NotificationItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
