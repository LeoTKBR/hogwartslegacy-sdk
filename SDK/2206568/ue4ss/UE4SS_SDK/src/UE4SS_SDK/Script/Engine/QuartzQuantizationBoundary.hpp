#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EQuartzCommandQuantization.hpp>
#include <UE4SS_SDK/Script/Engine/EQuarztQuantizationReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FQuartzQuantizationBoundary
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FQuartzQuantizationBoundary& operator=(const FQuartzQuantizationBoundary& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EQuartzCommandQuantization Quantization{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Multiplier{}; // 0x4
        EQuarztQuantizationReference CountingReferencePoint{}; // 0x8
        bool bFireOnClockStart{}; // 0x9
        uint8 padding_2[0x2]{}; // 0xA

        // Functions.
    };


}
