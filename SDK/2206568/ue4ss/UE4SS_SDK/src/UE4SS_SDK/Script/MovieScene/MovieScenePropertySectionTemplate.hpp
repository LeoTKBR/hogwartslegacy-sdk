#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionData.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieScenePropertySectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMovieScenePropertySectionTemplate& operator=(const FMovieScenePropertySectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieScenePropertySectionData PropertyData{}; // 0x20

        // Functions.
    };


}
