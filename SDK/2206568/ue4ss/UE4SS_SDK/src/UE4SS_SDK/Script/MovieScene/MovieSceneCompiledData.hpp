#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneSequenceFlags.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEntityComponentField.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationField.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceCompilerMaskStruct.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceHierarchy.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCompiledData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMovieSceneEvaluationTemplate EvaluationTemplate{}; // 0x28
        FMovieSceneSequenceHierarchy Hierarchy{}; // 0x188
        FMovieSceneEntityComponentField EntityComponentField{}; // 0x2A0
        FMovieSceneEvaluationField TrackTemplateField{}; // 0x390
        TArray<FFrameTime> DeterminismFences{}; // 0x3C0
        FGuid CompiledSignature{}; // 0x3D0
        FGuid CompilerVersion{}; // 0x3E0
        FMovieSceneSequenceCompilerMaskStruct AccumulatedMask{}; // 0x3F0
        FMovieSceneSequenceCompilerMaskStruct AllocatedMask{}; // 0x3F1
        EMovieSceneSequenceFlags AccumulatedFlags{}; // 0x3F2
        uint8 padding_1[0x5]{}; // 0x3F3

        // Functions.
    };


}
