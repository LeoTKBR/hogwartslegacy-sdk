#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChallengeNotificationData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CollectionNotificationData.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/PickupNotificationData.hpp>

namespace WSDK
{
    class UObject;
    class UPooledVerticalBox;

    // Super Size: 0x2E8
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNotificationPanelWidget : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        UPooledVerticalBox* NotificationsBox{}; // 0x2E8
        bool IsActiveChallengeUpdateIncrementable{}; // 0x2F0
        bool IsActiveMoneyNotificationIncrementable{}; // 0x2F1
        uint8 padding_1[0xB6]{}; // 0x2F2

        // Functions.
        void RequestCollectionObtainedNotification(FCollectionNotificationData NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:RequestCollectionObtainedNotification", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.CollectionID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.CollectionCategory, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void RequestCollectionKnownNotification(FCollectionNotificationData NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:RequestCollectionKnownNotification", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.CollectionID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.CollectionCategory, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void RequestChallengeUpdatedNotification(FChallengeNotificationData NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:RequestChallengeUpdatedNotification", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewItem.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewItem.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void RequestChallengeCompleteNotification(FChallengeNotificationData NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:RequestChallengeCompleteNotification", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewItem.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewItem.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void OnNotificationAborted(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:OnNotificationAborted", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayPickupNotification(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:OnDisplayPickupNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayMoneyNotification(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:OnDisplayMoneyNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayCollectionObtainedNotification(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:OnDisplayCollectionObtainedNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayCollectionKnownNotification(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:OnDisplayCollectionKnownNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayChallengeUpdatedNotification(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:OnDisplayChallengeUpdatedNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayChallengeCompleteNotification(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:OnDisplayChallengeCompleteNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ItemCollected(FPickupNotificationData NewItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:ItemCollected", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewItem.ItemName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewItem.DisplayName, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewItem.IsNameTranslatable, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewItem.ItemIcon, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewItem.ItemCount, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewItem.HeaderText, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewItem.SpecialCollection, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewItem.ItemVariation, 0x0, 0x54)
            UE_CALL_FUNCTION()
        }
        void IncrementCurrentMoneyNotification(int32 Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:IncrementCurrentMoneyNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void IncrementCurrentChallengeUpdate(FChallengeNotificationData ItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:IncrementCurrentChallengeUpdate", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddPickupNotification(FPickupNotificationData ItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:AddPickupNotification", 96)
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
        void AddMoneyNotification(FPickupNotificationData ItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:AddMoneyNotification", 96)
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
        void AddCollectionObtainedNotification(FCollectionNotificationData ItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:AddCollectionObtainedNotification", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionCategory, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddCollectionKnownNotification(FCollectionNotificationData ItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:AddCollectionKnownNotification", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.CollectionCategory, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddChallengeUpdatedNotification(FChallengeNotificationData ItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:AddChallengeUpdatedNotification", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
        void AddChallengeCompleteNotification(FChallengeNotificationData ItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NotificationPanelWidget:AddChallengeCompleteNotification", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemData.ChallengeCategory, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Completed, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemData.Total, 0x0, 0x14)
            UE_CALL_FUNCTION()
        }
    };


}
