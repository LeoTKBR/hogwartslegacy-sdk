#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationTemplateSerialNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationTrack.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTemplateGenerationLedger.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackIdentifier.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x160;
        }

        FMovieSceneEvaluationTemplate& operator=(const FMovieSceneEvaluationTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FMovieSceneTrackIdentifier, FMovieSceneEvaluationTrack> Tracks{}; // 0x0
        uint8 padding_1[0x50]{}; // 0x50
        FGuid SequenceSignature{}; // 0xA0
        FMovieSceneEvaluationTemplateSerialNumber TemplateSerialNumber{}; // 0xB0
        uint8 padding_2[0x4]{}; // 0xB4
        FMovieSceneTemplateGenerationLedger TemplateLedger{}; // 0xB8

        // Functions.
    };


}
