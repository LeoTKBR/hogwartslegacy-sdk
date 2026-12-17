#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureFeedingStationSlotVisualState.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACreatureFeed;
    class ACreature_Character;
    class UAnimInstance;
    class UCreatureFeedingStationState;
    class USceneComponent;

    // Super Size: 0x2A8
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureFeedingStation : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        FVector FeedPelletsReleaseVelocity{}; // 0x2A8
        uint8 padding_1[0x4]{}; // 0x2B4
        TSubclassOf<ACreatureFeed> FeedActorClass{}; // 0x2B8
        uint8 padding_2[0x60]{}; // 0x2C0

        // Functions.
        void UnregisterFeedingStationFromBiome()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:UnregisterFeedingStationFromBiome", 0)
            UE_CALL_FUNCTION()
        }
        void UnhideFeed(UAnimInstance* FeederAnimInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:UnhideFeed", 8)
            UE_COPY_PROPERTY_CUSTOM(FeederAnimInstance, UAnimInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Unassign(ACreature_Character* Creature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:Unassign", 8)
            UE_COPY_PROPERTY_CUSTOM(Creature, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSlotVisualState(int32 SlotIdx, ECreatureFeedingStationSlotVisualState VisualState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:SetSlotVisualState", 5)
            UE_COPY_PROPERTY_CUSTOM(SlotIdx, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VisualState, ECreatureFeedingStationSlotVisualState, 0x4)
            UE_CALL_FUNCTION()
        }
        void RemoveOneFeed(int32 SlotIdx)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:RemoveOneFeed", 4)
            UE_COPY_PROPERTY_CUSTOM(SlotIdx, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseFeed(UAnimInstance* FeederAnimInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:ReleaseFeed", 8)
            UE_COPY_PROPERTY_CUSTOM(FeederAnimInstance, UAnimInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterFeedingStationToBiome()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:RegisterFeedingStationToBiome", 0)
            UE_CALL_FUNCTION()
        }
        void RefillEmptyFeederSlots()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:RefillEmptyFeederSlots", 0)
            UE_CALL_FUNCTION()
        }
        void OnStartedConverting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:OnStartedConverting", 0)
            UE_CALL_FUNCTION()
        }
        void OnFeedDispensed(ACreatureFeed* CreatureFeed, ACreature_Character* Creature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:OnFeedDispensed", 16)
            UE_COPY_PROPERTY_CUSTOM(CreatureFeed, ACreatureFeed*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Creature, ACreature_Character*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFeedConverted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:OnFeedConverted", 0)
            UE_CALL_FUNCTION()
        }
        void OnFeedAdded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:OnFeedAdded", 0)
            UE_CALL_FUNCTION()
        }
        ECreatureFeedingStationSlotVisualState GetSlotVisualState(int32 SlotIdx)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:GetSlotVisualState", 5)
            UE_COPY_PROPERTY_CUSTOM(SlotIdx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECreatureFeedingStationSlotVisualState, 0x4)
        }
        UCreatureFeedingStationState* GetFeedingStationState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:GetFeedingStationState", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureFeedingStationState*, 0x0)
        }
        FTransform GetBestSlotTransform(ACreature_Character* Creature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:GetBestSlotTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(Creature, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        void FindSlotComponents(TArray<USceneComponent*>& OutSlotComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:FindSlotComponents", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSlotComponents, TArray<USceneComponent*>, 0x0)
        }
        bool DispenseFeed(ACreature_Character* Creature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:DispenseFeed", 9)
            UE_COPY_PROPERTY_CUSTOM(Creature, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ConvertAvailableFeederSlot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:ConvertAvailableFeederSlot", 0)
            UE_CALL_FUNCTION()
        }
        void BP_Init()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:BP_Init", 0)
            UE_CALL_FUNCTION()
        }
        void AssignToSlot(ACreature_Character* Creature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStation:AssignToSlot", 8)
            UE_COPY_PROPERTY_CUSTOM(Creature, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
