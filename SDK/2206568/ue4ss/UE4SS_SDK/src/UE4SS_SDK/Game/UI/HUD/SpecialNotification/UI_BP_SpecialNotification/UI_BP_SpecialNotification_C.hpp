#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/PickupNotificationData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SpecialNotification_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* HideSpecialNotification{}; // 0x2F0
        UWidgetAnimation* ShowSpecialNotification{}; // 0x2F8
        UPhoenixTextBlock* newItem_Header{}; // 0x300
        UPhoenixTextBlock* NewItemLabel{}; // 0x308
        UImage* specialItemIcon{}; // 0x310
        UBorder* TheBorder{}; // 0x318
        TArray<FPickupNotificationData> ItemsToShow{}; // 0x320
        FString ItemName{}; // 0x330

        // Functions.
        void ShowNotification(FString& ItemName, FString& IconName, int32 Count, FString& Header)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:ShowNotification", 56)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Header, FString, 0x28)
            UE_CALL_FUNCTION()
        }
        void HideComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:HideComplete", 0)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:Hide", 0)
            UE_CALL_FUNCTION()
        }
        void I_AddCollectionKnownNotification(FName CollectionID, FName CollectionCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:I_AddCollectionKnownNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_AddCollectionObtainedNotification(FName CollectionID, FName CollectionCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:I_AddCollectionObtainedNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_AddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 MaxLevels)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:I_AddChallengeCompleteNotification", 24)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedLevel, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxLevels, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void I_ItemCollected(FString& Name, FString& IconName, int32 Count, FString& Header, bool SpecialCollection, FName Variation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:I_ItemCollected", 68)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Header, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(SpecialCollection, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x3C)
            UE_CALL_FUNCTION()
        }
        void I_AddGenericNotification(FString& HeaderText, FString& SubheaderText, FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:I_AddGenericNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(HeaderText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubheaderText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x20)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventDisplaySpecialNotification(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:EventDisplaySpecialNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventHideSpecialNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:EventHideSpecialNotification", 0)
            UE_CALL_FUNCTION()
        }
        void HideAnimationFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:HideAnimationFinished", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisplaySpecialNotification(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:OnDisplaySpecialNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SpecialNotification(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/SpecialNotification/UI_BP_SpecialNotification.UI_BP_SpecialNotification_C:ExecuteUbergraph_UI_BP_SpecialNotification", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
