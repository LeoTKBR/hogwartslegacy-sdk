#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneKeyStruct.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieScene3DLocationKeyStruct : public WSDK::FMovieSceneKeyStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieScene3DLocationKeyStruct& operator=(const FMovieScene3DLocationKeyStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x8
        FFrameNumber Time{}; // 0x14
        uint8 padding_1[0x18]{}; // 0x18

        // Functions.
    };


}
