#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectPathChannelKeyValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneObjectPathChannel : public WSDK::FMovieSceneChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FMovieSceneObjectPathChannel& operator=(const FMovieSceneObjectPathChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UClass* PropertyClass{}; // 0x8
        TArray<FFrameNumber> Times{}; // 0x10
        TArray<FMovieSceneObjectPathChannelKeyValue> Values{}; // 0x20
        FMovieSceneObjectPathChannelKeyValue DefaultValue{}; // 0x30
        uint8 padding_1[0x60]{}; // 0x60

        // Functions.
    };


}
