#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TargetAwareStateRateSource.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemyAwarenessAmendInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FEnemyAwarenessAmendInfo& operator=(const FEnemyAwarenessAmendInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        NPC_TargetAwareStateRateSource AwareState{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float DistFromPlayer{}; // 0x4

        // Functions.
    };


}
