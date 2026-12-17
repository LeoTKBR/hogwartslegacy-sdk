#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EFilterInterpolationType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInterpolationParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FInterpolationParameter& operator=(const FInterpolationParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InterpolationTime{}; // 0x0
        TEnumAsByte<EFilterInterpolationType> InterpolationType{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5

        // Functions.
    };


}
