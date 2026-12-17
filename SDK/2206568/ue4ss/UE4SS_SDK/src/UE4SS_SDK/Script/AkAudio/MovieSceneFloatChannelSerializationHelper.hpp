#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/MovieSceneFloatValueSerializationHelper.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveExtrapolation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneFloatChannelSerializationHelper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieSceneFloatChannelSerializationHelper& operator=(const FMovieSceneFloatChannelSerializationHelper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ERichCurveExtrapolation> PreInfinityExtrap{}; // 0x0
        TEnumAsByte<ERichCurveExtrapolation> PostInfinityExtrap{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TArray<int32> Times{}; // 0x8
        TArray<FMovieSceneFloatValueSerializationHelper> Values{}; // 0x18
        float DefaultValue{}; // 0x28
        bool bHasDefaultValue{}; // 0x2C
        uint8 padding_2[0x3]{}; // 0x2D

        // Functions.
    };


}
