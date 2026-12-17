#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BakedStateExitTransition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBakedAnimationState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FBakedAnimationState& operator=(const FBakedAnimationState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StateName{}; // 0x0
        TArray<FBakedStateExitTransition> Transitions{}; // 0x8
        int32 StateRootNodeIndex{}; // 0x18
        int32 StartNotify{}; // 0x1C
        int32 EndNotify{}; // 0x20
        int32 FullyBlendedNotify{}; // 0x24
        bool bIsAConduit{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        int32 EntryRuleNodeIndex{}; // 0x2C
        TArray<int32> PlayerNodeIndices{}; // 0x30
        TArray<int32> LayerNodeIndices{}; // 0x40
        bool bAlwaysResetOnEntry{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51

        // Functions.
    };


}
