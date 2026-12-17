#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneKeyStruct.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieScene3DTransformKeyStruct : public WSDK::FMovieSceneKeyStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieScene3DTransformKeyStruct& operator=(const FMovieScene3DTransformKeyStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x8
        FRotator Rotation{}; // 0x14
        FVector Scale{}; // 0x20
        FFrameNumber Time{}; // 0x2C
        uint8 padding_1[0x18]{}; // 0x30

        // Functions.
    };


}
