#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectPathChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneObjectPropertyTemplate : public WSDK::FMovieScenePropertySectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FMovieSceneObjectPropertyTemplate& operator=(const FMovieSceneObjectPropertyTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneObjectPathChannel ObjectChannel{}; // 0x38

        // Functions.
    };


}
