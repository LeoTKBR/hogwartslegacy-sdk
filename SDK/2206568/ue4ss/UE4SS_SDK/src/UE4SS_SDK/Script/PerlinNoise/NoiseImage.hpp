#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNoiseImage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNoiseImage& operator=(const FNoiseImage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<float> NoiseData{}; // 0x0
        int32 Width{}; // 0x10
        int32 Height{}; // 0x14
        float Min{}; // 0x18
        float Max{}; // 0x1C
        float InverseDynamicRange{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
