#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneIntegerChannel : public WSDK::FMovieSceneChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FMovieSceneIntegerChannel& operator=(const FMovieSceneIntegerChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFrameNumber> Times{}; // 0x8
        int32 DefaultValue{}; // 0x18
        bool bHasDefaultValue{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        TArray<int32> Values{}; // 0x20
        uint8 padding_2[0x60]{}; // 0x30

        // Functions.
    };


}
