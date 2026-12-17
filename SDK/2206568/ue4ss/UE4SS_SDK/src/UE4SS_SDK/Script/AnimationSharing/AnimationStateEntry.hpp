#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/AnimationSetup.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationStateEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAnimationStateEntry& operator=(const FAnimationStateEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 State{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<FAnimationSetup> AnimationSetups{}; // 0x8
        bool bOnDemand{}; // 0x18
        bool bAdditive{}; // 0x19
        uint8 padding_2[0x2]{}; // 0x1A
        float BlendTime{}; // 0x1C
        bool bReturnToPreviousState{}; // 0x20
        bool bSetNextState{}; // 0x21
        uint8 NextState{}; // 0x22
        uint8 padding_3[0x1]{}; // 0x23
        FPerPlatformInt MaximumNumberOfConcurrentInstances{}; // 0x24
        float WiggleTimePercentage{}; // 0x28
        bool bRequiresCurves{}; // 0x2C
        uint8 padding_4[0x3]{}; // 0x2D

        // Functions.
    };


}
