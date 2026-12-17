#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneBoolPropertySectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneVisibilitySectionTemplate : public WSDK::FMovieSceneBoolPropertySectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FMovieSceneVisibilitySectionTemplate& operator=(const FMovieSceneVisibilitySectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
