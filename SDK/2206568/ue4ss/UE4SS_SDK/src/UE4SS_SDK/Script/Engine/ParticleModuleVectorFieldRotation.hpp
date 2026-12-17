#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleVectorFieldBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleVectorFieldRotation : public WSDK::UParticleModuleVectorFieldBase
    {
    public:
        // Properties.
        FVector MinInitialRotation{}; // 0x30
        FVector MaxInitialRotation{}; // 0x3C

        // Functions.
    };


}
