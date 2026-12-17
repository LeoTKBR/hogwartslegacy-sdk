#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionData.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneActorReferenceData.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneActorReferenceSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FMovieSceneActorReferenceSectionTemplate& operator=(const FMovieSceneActorReferenceSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieScenePropertySectionData PropertyData{}; // 0x20
        FMovieSceneActorReferenceData ActorReferenceData{}; // 0x38

        // Functions.
    };


}
