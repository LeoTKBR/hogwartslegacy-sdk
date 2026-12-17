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
    struct RC_UE4SS_SDK_API FMovieSceneTangentDataSerializationHelper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMovieSceneTangentDataSerializationHelper& operator=(const FMovieSceneTangentDataSerializationHelper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ArriveTangent{}; // 0x0
        float LeaveTangent{}; // 0x4
        TEnumAsByte<ERichCurveTangentWeightMode> TangentWeightMode{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float ArriveTangentWeight{}; // 0xC
        float LeaveTangentWeight{}; // 0x10

        // Functions.
    };


}
