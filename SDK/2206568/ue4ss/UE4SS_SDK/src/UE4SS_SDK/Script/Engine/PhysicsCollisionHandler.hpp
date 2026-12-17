#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class USoundBase;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsCollisionHandler : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float ImpactThreshold{}; // 0x28
        float ImpactReFireDelay{}; // 0x2C
        USoundBase* DefaultImpactSound{}; // 0x30
        float LastImpactSoundTime{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
