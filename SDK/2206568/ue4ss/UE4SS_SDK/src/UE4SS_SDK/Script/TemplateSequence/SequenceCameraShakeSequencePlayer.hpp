#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneRootEvaluationTemplateInstance.hpp>

namespace WSDK
{
    class UMovieSceneSequence;
    class UObject;

    // Super Size: 0x28
    // Size: 0x428 (unaligned: 0x428, alignment: 0x8)
    class RC_UE4SS_SDK_API USequenceCameraShakeSequencePlayer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x2A8]{}; // 0x28
        UObject* BoundObjectOverride{}; // 0x2D0
        UMovieSceneSequence* Sequence{}; // 0x2D8
        FMovieSceneRootEvaluationTemplateInstance RootTemplateInstance{}; // 0x2E0
        uint8 padding_2[0x60]{}; // 0x3C8

        // Functions.
    };


}
