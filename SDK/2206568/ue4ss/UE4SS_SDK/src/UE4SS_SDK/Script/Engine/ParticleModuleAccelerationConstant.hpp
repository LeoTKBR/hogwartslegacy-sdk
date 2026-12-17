#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleAccelerationBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleAccelerationConstant : public WSDK::UParticleModuleAccelerationBase
    {
    public:
        // Properties.
        FVector Acceleration{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
