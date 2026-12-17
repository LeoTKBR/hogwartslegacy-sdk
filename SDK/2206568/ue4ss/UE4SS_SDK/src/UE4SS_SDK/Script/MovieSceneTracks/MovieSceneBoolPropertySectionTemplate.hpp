#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneBoolChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneBoolPropertySectionTemplate : public WSDK::FMovieScenePropertySectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FMovieSceneBoolPropertySectionTemplate& operator=(const FMovieSceneBoolPropertySectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneBoolChannel BoolCurve{}; // 0x38

        // Functions.
    };


}
