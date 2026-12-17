#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorDataSource.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorMode.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorRootMotion.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_TransitionPoseEvaluator : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FAnimNode_TransitionPoseEvaluator& operator=(const FAnimNode_TransitionPoseEvaluator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xD8]{}; // 0x10
        int32 FramesToCachePose{}; // 0xE8
        uint8 padding_2[0x4]{}; // 0xEC
        TEnumAsByte<EEvaluatorDataSource::Type> DataSource{}; // 0xF0
        TEnumAsByte<EEvaluatorMode::Type> EvaluatorMode{}; // 0xF1
        TEnumAsByte<EEvaluatorRootMotion::Type> RootMotionMode{}; // 0xF2
        uint8 padding_3[0x5]{}; // 0xF3

        // Functions.
    };


}
