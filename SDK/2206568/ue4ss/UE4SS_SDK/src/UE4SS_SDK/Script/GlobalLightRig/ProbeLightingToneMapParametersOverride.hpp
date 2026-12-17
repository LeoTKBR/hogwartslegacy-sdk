#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProbeLightingToneMapParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FProbeLightingToneMapParametersOverride& operator=(const FProbeLightingToneMapParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_ProbeToneMapAmount : 1{}; // 0x0 (0x1)
        uint8 bOverride_ProbeToneMapMinIntensity : 1{}; // 0x0 (0x2)
        uint8 bOverride_ProbeToneMapMaxEV : 1{}; // 0x0 (0x4)
        uint8 padding_1 : 1{}; // 0x0 (0x8)
        uint8 padding_2 : 1{}; // 0x0 (0x10)
        uint8 padding_3 : 1{}; // 0x0 (0x20)
        uint8 padding_4 : 1{}; // 0x0 (0x40)
        uint8 padding_5 : 1{}; // 0x0 (0x80)
        uint8 padding_6[0x3]{}; // 0x1
        float ProbeToneMapAmount{}; // 0x4
        float ProbeToneMapMinIntensity{}; // 0x8
        float ProbeToneMapMaxEV{}; // 0xC

        // Functions.
    };


}
