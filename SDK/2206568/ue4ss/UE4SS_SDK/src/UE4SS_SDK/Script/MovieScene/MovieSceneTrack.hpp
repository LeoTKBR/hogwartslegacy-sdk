#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSignedObject.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackEvalOptions.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackEvaluationField.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneTrack : public WSDK::UMovieSceneSignedObject
    {
    public:
        // Properties.
        FMovieSceneTrackEvalOptions EvalOptions{}; // 0x50
        uint8 padding_1[0x1]{}; // 0x54
        bool bIsEvalDisabled{}; // 0x55
        uint8 padding_2[0x2]{}; // 0x56
        TArray<int32> RowsDisabled{}; // 0x58
        uint8 padding_3[0x4]{}; // 0x68
        FGuid EvaluationFieldGuid{}; // 0x6C
        uint8 padding_4[0x4]{}; // 0x7C
        FMovieSceneTrackEvaluationField EvaluationField{}; // 0x80

        // Functions.
    };


}
