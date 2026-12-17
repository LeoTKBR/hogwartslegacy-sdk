#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBakedStateExitTransition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FBakedStateExitTransition& operator=(const FBakedStateExitTransition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 CanTakeDelegateIndex{}; // 0x0
        int32 CustomResultNodeIndex{}; // 0x4
        int32 TransitionIndex{}; // 0x8
        bool bDesiredTransitionReturnValue{}; // 0xC
        bool bAutomaticRemainingTimeRule{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE
        TArray<int32> PoseEvaluatorLinks{}; // 0x10

        // Functions.
    };


}
