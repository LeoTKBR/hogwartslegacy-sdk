#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AlignToVelocity.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5C (unaligned: 0x5C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlockingParametersAdjustable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5C;
        }

        FFlockingParametersAdjustable& operator=(const FFlockingParametersAdjustable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Follow{}; // 0x0
        float FollowLag{}; // 0x4
        float AwayDamping{}; // 0x8
        float MinFollowDistance{}; // 0xC
        float MaxFollowDistance{}; // 0x10
        bool bEnforceMaxFollowDistance{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        float Separation{}; // 0x18
        float SeparationDistance{}; // 0x1C
        float Alignment{}; // 0x20
        float Cohesion{}; // 0x24
        bool bEnforceMaxSpeed{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        float MaxSpeed{}; // 0x2C
        float VelocityDamping{}; // 0x30
        FAlignToVelocity AlignSettings{}; // 0x34
        bool bAlign{}; // 0x44
        uint8 padding_3[0x3]{}; // 0x45
        float LocalSpace{}; // 0x48
        bool bUseDynamicLeader{}; // 0x4C
        uint8 padding_4[0x3]{}; // 0x4D
        float SwitchDynamicLeaderTimeMin{}; // 0x50
        float SwitchDynamicLeaderTimeMax{}; // 0x54
        float StrengthMod{}; // 0x58

        // Functions.
    };


}
