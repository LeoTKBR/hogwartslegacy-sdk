#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationStateBase.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationTransitionRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationState : public WSDK::FAnimationStateBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAnimationState& operator=(const FAnimationState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FAnimationTransitionRule> Transitions{}; // 0x8
        int32 StateRootNodeIndex{}; // 0x18
        int32 StartNotify{}; // 0x1C
        int32 EndNotify{}; // 0x20
        int32 FullyBlendedNotify{}; // 0x24

        // Functions.
    };


}
