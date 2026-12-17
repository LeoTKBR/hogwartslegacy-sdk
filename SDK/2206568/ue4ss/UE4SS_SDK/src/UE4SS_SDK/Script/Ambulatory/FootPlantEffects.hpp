#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UDataTable;
    class UParticleSystem;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFootPlantEffects : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate FootPlantOccurredDelegate{}; // 0x28
        UDataTable* SurfaceTypeToVFXTable{}; // 0x38
        UParticleSystem* TestVFX{}; // 0x40
        uint8 padding_1[0x8]{}; // 0x48

        // Functions.
    };


}
