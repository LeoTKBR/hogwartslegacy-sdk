#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputBlendPose.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationOperand.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceInstanceData.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneControlRigInstanceData : public WSDK::FMovieSceneSequenceInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FMovieSceneControlRigInstanceData& operator=(const FMovieSceneControlRigInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bAdditive{}; // 0x8
        bool bApplyBoneFilter{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA
        FInputBlendPose BoneFilter{}; // 0x10
        FMovieSceneFloatChannel weight{}; // 0x20
        FMovieSceneEvaluationOperand Operand{}; // 0xC0
        uint8 padding_2[0x4]{}; // 0xD4

        // Functions.
    };


}
