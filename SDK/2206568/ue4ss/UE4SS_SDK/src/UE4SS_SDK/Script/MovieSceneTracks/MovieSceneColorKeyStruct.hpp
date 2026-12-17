#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneKeyStruct.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneColorKeyStruct : public WSDK::FMovieSceneKeyStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMovieSceneColorKeyStruct& operator=(const FMovieSceneColorKeyStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Color{}; // 0x8
        FFrameNumber Time{}; // 0x18
        uint8 padding_1[0x1C]{}; // 0x1C

        // Functions.
    };


}
