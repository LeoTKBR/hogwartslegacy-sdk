#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/EEvaluationMethod.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplatePtr.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackImplementationPtr.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMovieSceneTrack;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FMovieSceneEvaluationTrack& operator=(const FMovieSceneEvaluationTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid ObjectBindingID{}; // 0x0
        uint16 EvaluationPriority{}; // 0x10
        EEvaluationMethod EvaluationMethod{}; // 0x12
        uint8 padding_1[0x1]{}; // 0x13
        TWeakObjectPtr<UMovieSceneTrack> SourceTrack{}; // 0x14
        uint8 padding_2[0x4]{}; // 0x1C
        TArray<FMovieSceneEvalTemplatePtr> ChildTemplates{}; // 0x20
        FMovieSceneTrackImplementationPtr TrackTemplate{}; // 0x30
        FName EvaluationGroup{}; // 0x68
        uint8 bEvaluateInPreroll : 1{}; // 0x70 (0x1)
        uint8 bEvaluateInPostroll : 1{}; // 0x70 (0x2)
        uint8 bTearDownPriority : 1{}; // 0x70 (0x4)
        uint8 padding_3[0x7]{}; // 0x71

        // Functions.
    };


}
