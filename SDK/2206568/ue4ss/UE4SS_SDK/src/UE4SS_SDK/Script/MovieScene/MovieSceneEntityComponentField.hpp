#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationFieldEntity.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationFieldEntityMetaData.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationFieldEntityTree.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationFieldSharedEntityMetaData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEntityComponentField
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FMovieSceneEntityComponentField& operator=(const FMovieSceneEntityComponentField& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneEvaluationFieldEntityTree PersistentEntityTree{}; // 0x0
        FMovieSceneEvaluationFieldEntityTree OneShotEntityTree{}; // 0x60
        TArray<FMovieSceneEvaluationFieldEntity> Entities{}; // 0xC0
        TArray<FMovieSceneEvaluationFieldEntityMetaData> EntityMetaData{}; // 0xD0
        TArray<FMovieSceneEvaluationFieldSharedEntityMetaData> SharedMetaData{}; // 0xE0

        // Functions.
    };


}
