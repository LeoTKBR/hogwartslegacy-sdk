#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_ChainHarmonics_Wave
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_ChainHarmonics_Wave& operator=(const FRigUnit_ChainHarmonics_Wave& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector WaveFrequency{}; // 0x4
        FVector WaveAmplitude{}; // 0x10
        FVector WaveOffset{}; // 0x1C
        FVector WaveNoise{}; // 0x28
        float WaveMinimum{}; // 0x34
        float WaveMaximum{}; // 0x38
        EControlRigAnimEasingType WaveEase{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
