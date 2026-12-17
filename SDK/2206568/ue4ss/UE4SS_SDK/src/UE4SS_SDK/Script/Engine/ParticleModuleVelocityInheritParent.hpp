#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleVelocityBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleVelocityInheritParent : public WSDK::UParticleModuleVelocityBase
    {
    public:
        // Properties.
        FRawDistributionVector Scale{}; // 0x38

        // Functions.
    };


}
