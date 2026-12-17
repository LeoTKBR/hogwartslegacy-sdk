#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/Engine/ERichCurveExtrapolation.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatValue.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneKeyHandleMap.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneFloatChannel : public WSDK::FMovieSceneChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMovieSceneFloatChannel& operator=(const FMovieSceneFloatChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ERichCurveExtrapolation> PreInfinityExtrap{}; // 0x8
        TEnumAsByte<ERichCurveExtrapolation> PostInfinityExtrap{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA
        TArray<FFrameNumber> Times{}; // 0x10
        TArray<FMovieSceneFloatValue> Values{}; // 0x20
        float DefaultValue{}; // 0x30
        bool bHasDefaultValue{}; // 0x34
        uint8 padding_2[0x3]{}; // 0x35
        FMovieSceneKeyHandleMap KeyHandles{}; // 0x38
        FFrameRate TickResolution{}; // 0x98

        // Functions.
    };


}
