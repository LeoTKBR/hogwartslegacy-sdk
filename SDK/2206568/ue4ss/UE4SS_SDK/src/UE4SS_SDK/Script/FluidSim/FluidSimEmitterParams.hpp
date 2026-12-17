#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FFluidSimEmitterParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FFluidSimEmitterParams& operator=(const FFluidSimEmitterParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float EmitterMultiplier{}; // 0x0
        uint8 padding_1[0xC]{}; // 0x4
        FVector4 EmitterDir{}; // 0x10
        float EmitterBias{}; // 0x20
        float MotionVectorStrength{}; // 0x24
        uint8 padding_2[0x18]{}; // 0x28

        // Functions.
    };


}
