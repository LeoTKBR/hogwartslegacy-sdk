#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_TargetSense_LOS
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FEnemy_TargetSense_LOS& operator=(const FEnemy_TargetSense_LOS& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LOSInterval{}; // 0x0
        float LOSMinDist{}; // 0x4
        float LOSUnawareInterval{}; // 0x8
        float LOSAwareInterval{}; // 0xC
        float LOSAlertInterval{}; // 0x10
        float LOSAggroInterval{}; // 0x14
        float LOSTeammateInterval{}; // 0x18

        // Functions.
    };


}
