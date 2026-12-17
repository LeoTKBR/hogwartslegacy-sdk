#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpawnAreaEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/ParticleModuleLocationStaticMesh.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UIncendioParticleModule : public WSDK::UParticleModuleLocationStaticMesh
    {
    public:
        // Properties.
        ESpawnAreaEnum SpawnArea{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        UCurveFloat* FalloffCurve{}; // 0x70

        // Functions.
    };


}
