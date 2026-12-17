#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersInstant.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWindParameters : public WSDK::FWindParametersInstant
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x128;
        }

        FWindParameters& operator=(const FWindParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRuntimeFloatCurve ModAngle{}; // 0x10
        FRuntimeFloatCurve ModSpeed{}; // 0x98
        bool bLoopModAngle{}; // 0x120
        bool bLoopModSpeed{}; // 0x121
        uint8 padding_1[0x6]{}; // 0x122

        // Functions.
    };


}
