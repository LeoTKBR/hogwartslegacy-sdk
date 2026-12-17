#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AlignToVelocity.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlockingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FFlockingParameters& operator=(const FFlockingParameters& Other)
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
        int32 Clusters{}; // 0x20
        float Alignment{}; // 0x24
        float Cohesion{}; // 0x28
        bool bEnforceMaxSpeed{}; // 0x2C
        uint8 padding_2[0x3]{}; // 0x2D
        float MaxSpeed{}; // 0x30
        float VelocityDamping{}; // 0x34
        FAlignToVelocity AlignSettings{}; // 0x38
        bool bAlign{}; // 0x48
        uint8 padding_3[0x3]{}; // 0x49
        float LocalSpace{}; // 0x4C
        bool bUseDynamicLeader{}; // 0x50
        uint8 padding_4[0x3]{}; // 0x51
        float SwitchDynamicLeaderTimeMin{}; // 0x54
        float SwitchDynamicLeaderTimeMax{}; // 0x58
        float StrengthMod{}; // 0x5C
        float NumericMaxBounds{}; // 0x60
        float NumericSpeedLimit{}; // 0x64

        // Functions.
    };


}
