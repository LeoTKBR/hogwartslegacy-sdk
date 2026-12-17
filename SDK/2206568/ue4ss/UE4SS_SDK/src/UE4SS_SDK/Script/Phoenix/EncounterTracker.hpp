#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACombatVolume;
    class UCombatVolumeGroup;
    class UDuelTechniquesController;

    // Super Size: 0x28
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEncounterTracker : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x158]{}; // 0x28
        TSet<TWeakObjectPtr<ACombatVolume>> m_combatVolumesPlayerOverlaps{}; // 0x180
        UCombatVolumeGroup* m_currentCombatVolumeGroup{}; // 0x1D0
        uint8 padding_2[0x18]{}; // 0x1D8
        UDuelTechniquesController* DuelTechniquesController{}; // 0x1F0

        // Functions.
        void TryEndEncounter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterTracker:TryEndEncounter", 0)
            UE_CALL_FUNCTION()
        }
        static bool StartEncounterForPlayersCombatVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterTracker:StartEncounterForPlayersCombatVolume", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__EncounterTracker")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ResetTryEndEncounterTimer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterTracker:ResetTryEndEncounterTimer", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterTracker:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnCombatVolumeDeath(ACombatVolume* CombatVolume, AActor* DeadActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterTracker:OnCombatVolumeDeath", 16)
            UE_COPY_PROPERTY_CUSTOM(CombatVolume, ACombatVolume*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeadActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCombatVolumeActorSpawned(ACombatVolume* CombatVolume, AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterTracker:OnCombatVolumeActorSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(CombatVolume, ACombatVolume*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool IsPlayerInAnEncounter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterTracker:IsPlayerInAnEncounter", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__EncounterTracker")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
