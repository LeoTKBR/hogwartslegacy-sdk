#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneBlendType.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneColorSectionTemplate : public WSDK::FMovieScenePropertySectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C0;
        }

        FMovieSceneColorSectionTemplate& operator=(const FMovieSceneColorSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneFloatChannel Curves[4]{}; // 0x38
        EMovieSceneBlendType BlendType{}; // 0x2B8
        uint8 padding_1[0x7]{}; // 0x2B9

        // Functions.
    };


}
