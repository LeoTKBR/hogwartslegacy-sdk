#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechniqueEncounterState.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDuelTechniqueStat;

    // Super Size: 0x28
    // Size: 0x5E8 (unaligned: 0x5E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDuelTechniquesManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x4D0]{}; // 0x28
        TMap<FName, FName> CombatVolumeGroupDynamic{}; // 0x4F8
        TMap<FName, FDuelTechniqueEncounterState> DuelTechniquesEncounterDynamic{}; // 0x548
        TMap<FName, UDuelTechniqueStat*> DuelTechniqueIDToStats{}; // 0x598

        // Functions.
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
    };


}
