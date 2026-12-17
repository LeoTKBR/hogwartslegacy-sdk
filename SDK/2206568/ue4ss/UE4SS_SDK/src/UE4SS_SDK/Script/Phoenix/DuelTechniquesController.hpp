#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechniqueEncounterState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EncounterDuelTechniqueOverride.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UCombatVolumeGroup;
    class UDuelTechnique;
    class UObject;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDuelTechniquesController : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UObject* Owner{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x30
        TArray<UDuelTechnique*> SelectedDuelTechniques{}; // 0x40
        TMap<TWeakObjectPtr<UCombatVolumeGroup>, FDuelTechniqueEncounterState> StashedDuelTechniquesProgress{}; // 0x50
        TArray<FEncounterDuelTechniqueOverride> SelectionOverridesCheat{}; // 0xA0
        uint8 padding_2[0x8]{}; // 0xB0

        // Functions.
        void OnCombatVolumeGroupDestroyed(UCombatVolumeGroup* Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechniquesController:OnCombatVolumeGroupDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(Group, UCombatVolumeGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
