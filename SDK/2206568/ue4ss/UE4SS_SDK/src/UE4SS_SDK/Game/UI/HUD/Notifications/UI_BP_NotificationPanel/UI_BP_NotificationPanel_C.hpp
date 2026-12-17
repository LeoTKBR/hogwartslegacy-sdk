#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChallengeNotificationData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CollectionNotificationData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NotificationPanelWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/PickupNotificationData.hpp>

namespace WSDK
{
    class UUI_BP_ChallengeNotification_C;
    class UUI_BP_CollectionNotification_C;
    class UUI_BP_MoneyNotification_C;
    class UUI_BP_NotificationItem_C;

    // Super Size: 0x3A8
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NotificationPanel_C : public WSDK::UNotificationPanelWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3A8
        UUI_BP_ChallengeNotification_C* ChallengeNotification{}; // 0x3B0
        UUI_BP_CollectionNotification_C* CollectionNotification{}; // 0x3B8
        UUI_BP_MoneyNotification_C* MoneyNotification{}; // 0x3C0

        // Functions.
        void AddPickupNotification(FPickupNotificationData ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:AddPickupNotification", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.ItemName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.DisplayName, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemData.IsNameTranslatable, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.ItemIcon, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.ItemCount, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.HeaderText, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemData.SpecialCollection, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ItemVariation, 0x0, 0x54)
            UE_CALL_FUNCTION()
        }
        void AddChallengeCompleteNotification(FChallengeNotificationData ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:AddChallengeCompleteNotification", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddCollectionKnownNotification(FCollectionNotificationData ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:AddCollectionKnownNotification", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionCategory, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddCollectionObtainedNotification(FCollectionNotificationData ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:AddCollectionObtainedNotification", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionCategory, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddChallengeUpdatedNotification(FChallengeNotificationData ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:AddChallengeUpdatedNotification", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void IncrementCurrentChallengeUpdate(FChallengeNotificationData ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:IncrementCurrentChallengeUpdate", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void PickupNotificationComplete(UUI_BP_NotificationItem_C* Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:PickupNotificationComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Item, UUI_BP_NotificationItem_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void AddMoneyNotification(FPickupNotificationData ItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:AddMoneyNotification", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.ItemName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.DisplayName, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemData.IsNameTranslatable, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.ItemIcon, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.ItemCount, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ItemData.HeaderText, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemData.SpecialCollection, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ItemVariation, 0x0, 0x54)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NotificationPanel_MoneyNotification_K2Node_ComponentBoundEvent_0_NotificationComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:BndEvt__UI_BP_NotificationPanel_MoneyNotification_K2Node_ComponentBoundEvent_0_NotificationComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NotificationPanel_MoneyNotification_K2Node_ComponentBoundEvent_1_AnimatingOut__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:BndEvt__UI_BP_NotificationPanel_MoneyNotification_K2Node_ComponentBoundEvent_1_AnimatingOut__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void IncrementCurrentMoneyNotification(int32 Amount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:IncrementCurrentMoneyNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_NotificationPanel_ChallengeNotification_K2Node_ComponentBoundEvent_2_OutAnimationStarted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:BndEvt__UI_BP_NotificationPanel_ChallengeNotification_K2Node_ComponentBoundEvent_2_OutAnimationStarted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NotificationPanel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Notifications/UI_BP_NotificationPanel.UI_BP_NotificationPanel_C:ExecuteUbergraph_UI_BP_NotificationPanel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
