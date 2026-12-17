#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosPhysicalMaterial : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float Friction{}; // 0x28
        float StaticFriction{}; // 0x2C
        float Restitution{}; // 0x30
        float LinearEtherDrag{}; // 0x34
        float AngularEtherDrag{}; // 0x38
        float SleepingLinearVelocityThreshold{}; // 0x3C
        float SleepingAngularVelocityThreshold{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
