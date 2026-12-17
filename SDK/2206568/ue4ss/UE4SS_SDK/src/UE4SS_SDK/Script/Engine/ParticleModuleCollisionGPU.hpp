#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleCollisionMode.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleCollisionResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleCollisionBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleCollisionGPU : public WSDK::UParticleModuleCollisionBase
    {
    public:
        // Properties.
        FRawDistributionFloat Resilience{}; // 0x30
        FRawDistributionFloat ResilienceScaleOverLife{}; // 0x60
        float Friction{}; // 0x90
        float RandomSpread{}; // 0x94
        float RandomDistribution{}; // 0x98
        float RadiusScale{}; // 0x9C
        float RadiusBias{}; // 0xA0
        TEnumAsByte<EParticleCollisionResponse::Type> Response{}; // 0xA4
        TEnumAsByte<EParticleCollisionMode::Type> CollisionMode{}; // 0xA5
        uint8 padding_1[0x2]{}; // 0xA6

        // Functions.
    };


}
