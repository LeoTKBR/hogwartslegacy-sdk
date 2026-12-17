#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneKeyStruct.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieScene3DRotationKeyStruct : public WSDK::FMovieSceneKeyStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieScene3DRotationKeyStruct& operator=(const FMovieScene3DRotationKeyStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator Rotation{}; // 0x8
        FFrameNumber Time{}; // 0x14
        uint8 padding_1[0x18]{}; // 0x18

        // Functions.
    };


}
