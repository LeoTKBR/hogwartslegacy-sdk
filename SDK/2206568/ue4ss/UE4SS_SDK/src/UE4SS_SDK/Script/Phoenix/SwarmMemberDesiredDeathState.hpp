#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmMemberState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingKillEventDeathLeapCollisionType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSwarmMemberDesiredDeathState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FSwarmMemberDesiredDeathState& operator=(const FSwarmMemberDesiredDeathState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGroundSwarmMemberState State{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector DeathLeapImpulse{}; // 0x4
        float DeathLeapImpulseVariancePercent{}; // 0x10
        EGroundSwarmingKillEventDeathLeapCollisionType DeathLeapCheckForActorCollision{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        FVector DeathLeapAlignTowardsCenter{}; // 0x18
        bool bDeathLeapAlignTowardsCenter{}; // 0x24
        uint8 padding_3[0x3]{}; // 0x25
        float StateTimeout{}; // 0x28
        bool bStateTimeout{}; // 0x2C
        uint8 padding_4[0x3]{}; // 0x2D
        int32 Instigator{}; // 0x30

        // Functions.
    };


}
