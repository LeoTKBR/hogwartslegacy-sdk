#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>

namespace WSDK
{
    class AActor;
    class ATriggerBase;
    class UCreatureState;

    // Super Size: 0x2A8
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreaturePen : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        ATriggerBase* CachedWalkOutTrigger{}; // 0x2A8
        uint8 padding_1[0x10]{}; // 0x2B0

        // Functions.
        void UpdateCallout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePen:UpdateCallout", 0)
            UE_CALL_FUNCTION()
        }
        void OnDressingReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePen:OnDressingReady", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureSpawned(UCreatureState* CreatureState, AActor* CreatureActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePen:OnCreatureSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CreatureActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBreedingStarted(UCreatureState* OffspringState, UCreatureState* MotherState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePen:OnBreedingStarted", 16)
            UE_COPY_PROPERTY_CUSTOM(OffspringState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MotherState, UCreatureState*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBreedingFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePen:OnBreedingFinished", 0)
            UE_CALL_FUNCTION()
        }
        bool IsReadyToSlotCreature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePen:IsReadyToSlotCreature", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOccupied()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePen:IsOccupied", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
