#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEntityComponentField.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationField.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceHierarchy.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCompiledDataManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xB0]{}; // 0x28
        TMap<int32, FMovieSceneSequenceHierarchy> Hierarchies{}; // 0xD8
        TMap<int32, FMovieSceneEvaluationTemplate> TrackTemplates{}; // 0x128
        TMap<int32, FMovieSceneEvaluationField> TrackTemplateFields{}; // 0x178
        TMap<int32, FMovieSceneEntityComponentField> EntityComponentFields{}; // 0x1C8
        uint8 padding_2[0x18]{}; // 0x218

        // Functions.
    };


}
