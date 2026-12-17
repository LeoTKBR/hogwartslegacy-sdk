#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneStringChannel : public WSDK::FMovieSceneChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMovieSceneStringChannel& operator=(const FMovieSceneStringChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFrameNumber> Times{}; // 0x8
        TArray<FString> Values{}; // 0x18
        FString DefaultValue{}; // 0x28
        bool bHasDefaultValue{}; // 0x38
        uint8 padding_1[0x67]{}; // 0x39

        // Functions.
    };


}
