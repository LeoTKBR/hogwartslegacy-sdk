#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleSizeBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleSizeScaleBySpeed : public WSDK::UParticleModuleSizeBase
    {
    public:
        // Properties.
        FVector2D SpeedScale{}; // 0x30
        FVector2D MaxScale{}; // 0x38

        // Functions.
    };


}
