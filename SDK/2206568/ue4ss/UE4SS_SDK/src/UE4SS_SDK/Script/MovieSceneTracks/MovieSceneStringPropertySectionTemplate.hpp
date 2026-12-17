#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionTemplate.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneStringChannel.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneStringPropertySectionTemplate : public WSDK::FMovieScenePropertySectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FMovieSceneStringPropertySectionTemplate& operator=(const FMovieSceneStringPropertySectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneStringChannel StringCurve{}; // 0x38

        // Functions.
    };


}
