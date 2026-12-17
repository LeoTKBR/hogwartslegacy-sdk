#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveTangentWeightMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneTangentData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMovieSceneTangentData& operator=(const FMovieSceneTangentData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ArriveTangent{}; // 0x0
        float LeaveTangent{}; // 0x4
        float ArriveTangentWeight{}; // 0x8
        float LeaveTangentWeight{}; // 0xC
        TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
