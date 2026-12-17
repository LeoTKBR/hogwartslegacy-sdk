#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMovieSceneCompiledDataManager;
    class UMovieSceneEntitySystemLinker;
    class UMovieSceneSequence;
    class UObject;

    // Super Size: 0x0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneRootEvaluationTemplateInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FMovieSceneRootEvaluationTemplateInstance& operator=(const FMovieSceneRootEvaluationTemplateInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UMovieSceneSequence> WeakRootSequence{}; // 0x0
        UMovieSceneCompiledDataManager* CompiledDataManager{}; // 0x8
        uint8 padding_1[0x8]{}; // 0x10
        UMovieSceneEntitySystemLinker* EntitySystemLinker{}; // 0x18
        uint8 padding_2[0x70]{}; // 0x20
        TMap<FMovieSceneSequenceID, UObject*> DirectorInstances{}; // 0x90
        uint8 padding_3[0x8]{}; // 0xE0

        // Functions.
    };


}
