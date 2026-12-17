#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystem.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemAdvancedOptions.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXMaterialOverrideList.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFX.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXSpawnOverridesFinal.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UParticleSystem;
    class UParticleSystemComponent;
    class UWorldFXCascadeInstanceParametersBase;

    // Super Size: 0x50
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctreeFXCascade : public WSDK::UWorldFXOctreeFX
    {
    public:
        // Properties.
        TSoftObjectPtr<UParticleSystem> ParticleSystem{}; // 0x50
        UParticleSystemComponent* ParticleComponent{}; // 0x78
        FWorldFXMaterialOverrideList Materials{}; // 0x80
        UWorldFXCascadeInstanceParametersBase* InstanceParameters{}; // 0x90
        FVector Position{}; // 0x98
        FRotator Rotator{}; // 0xA4
        FVector Scale{}; // 0xB0
        FWorldFXSpawnOverridesFinal SpawnInfo{}; // 0xBC
        FWorldFXCascadeSystemAdvancedOptions AdvancedOptions{}; // 0xFC
        uint8 padding_1[0x18]{}; // 0x108

        // Functions.
    };


}
