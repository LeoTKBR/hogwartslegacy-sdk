#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_AccuracyData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemy_AccuracyData& operator=(const FEnemy_AccuracyData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MissThreshold{}; // 0x0
        float MissOffset{}; // 0x4
        float NotTargettedMissAdjust{}; // 0x8
        float RunningAwayMissAdjust{}; // 0xC
        UCurveFloat* DistFromPlayerCurve{}; // 0x10
        UCurveFloat* TimeOffscreenCurve{}; // 0x18
        UCurveFloat* TimeSinceAttackedCurve{}; // 0x20
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
    };


}
