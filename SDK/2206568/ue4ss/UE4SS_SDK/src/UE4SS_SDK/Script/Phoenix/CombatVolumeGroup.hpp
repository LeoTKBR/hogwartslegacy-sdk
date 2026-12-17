#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEncounterEndReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/EncounterDuelTechniqueOverride.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class ACombatVolume;
    class ADynamicObjectVolume;
    class UCombatVolumeGroup;

    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombatVolumeGroup : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate EncounterStartedEvent{}; // 0x30
        FMulticastScriptDelegate EncounterEndedEvent{}; // 0x40
        FMulticastScriptDelegate CombatVolumeGroupDeathDelegate{}; // 0x50
        FMulticastScriptDelegate CombatVolumeGroupActorSpawnedDelegate{}; // 0x60
        FMulticastScriptDelegate CombatVolumeGroupDestroyedEvent{}; // 0x70
        TSet<ACombatVolume*> VolumesInGroup{}; // 0x80
        bool bEnableDuelTechniques{}; // 0xD0
        uint8 padding_2[0x7]{}; // 0xD1
        TArray<FEncounterDuelTechniqueOverride> DuelTechniqueOverrides{}; // 0xD8
        TSet<ADynamicObjectVolume*> DOVsAggregated{}; // 0xE8

        // Functions.
        bool TryStartEncounter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:TryStartEncounter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActiveForCurrentEncounter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:IsActiveForCurrentEncounter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TSet<ACombatVolume*> GetVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:GetVolumes", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSet<ACombatVolume*>, 0x0)
        }
        void EncounterStartedEvent__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:EncounterStartedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EncounterEndedEvent__DelegateSignature(EEncounterEndReason EndReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:EncounterEndedEvent__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(EndReason, EEncounterEndReason, 0x0)
            UE_CALL_FUNCTION()
        }
        void CombatVolumeGroupDestroyed__DelegateSignature(UCombatVolumeGroup* Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:CombatVolumeGroupDestroyed__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Group, UCombatVolumeGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CombatVolumeGroupDeathDelegate__DelegateSignature(ACombatVolume* CombatVolume, AActor* DeadActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:CombatVolumeGroupDeathDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(CombatVolume, ACombatVolume*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeadActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void CombatVolumeGroupActorSpawnedDelegate__DelegateSignature(ACombatVolume* CombatVolume, AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatVolumeGroup:CombatVolumeGroupActorSpawnedDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(CombatVolume, ACombatVolume*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
