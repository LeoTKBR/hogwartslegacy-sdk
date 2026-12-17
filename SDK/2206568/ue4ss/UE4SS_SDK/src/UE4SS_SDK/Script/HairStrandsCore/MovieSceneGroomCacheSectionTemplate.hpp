#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/MovieSceneGroomCacheSectionTemplateParameters.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGroomCacheSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieSceneGroomCacheSectionTemplate& operator=(const FMovieSceneGroomCacheSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneGroomCacheSectionTemplateParameters Params{}; // 0x20

        // Functions.
    };


}
