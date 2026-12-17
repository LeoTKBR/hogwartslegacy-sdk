#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/MovieSceneGroomCacheParams.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGroomCacheSectionTemplateParameters : public WSDK::FMovieSceneGroomCacheParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMovieSceneGroomCacheSectionTemplateParameters& operator=(const FMovieSceneGroomCacheSectionTemplateParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber SectionStartTime{}; // 0x20
        FFrameNumber SectionEndTime{}; // 0x24

        // Functions.
    };


}
