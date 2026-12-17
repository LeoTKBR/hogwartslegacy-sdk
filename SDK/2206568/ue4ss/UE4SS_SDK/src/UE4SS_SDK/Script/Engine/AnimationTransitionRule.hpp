#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimationTransitionRule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAnimationTransitionRule& operator=(const FAnimationTransitionRule& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName RuleToExecute{}; // 0x0
        bool TransitionReturnVal{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 TransitionIndex{}; // 0xC

        // Functions.
    };


}
