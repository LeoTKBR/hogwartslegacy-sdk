#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ParticleModuleLocationStaticMesh.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USurfaceNormalParticleModule : public WSDK::UParticleModuleLocationStaticMesh
    {
    public:
        // Properties.
        FVector LimitToDirection{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x74
        UCurveFloat* FalloffCurve{}; // 0x78

        // Functions.
    };


}
