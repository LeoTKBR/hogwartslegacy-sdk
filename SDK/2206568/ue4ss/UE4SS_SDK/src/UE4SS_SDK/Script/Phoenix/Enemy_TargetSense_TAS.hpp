#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_TargetSense_TAS
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEnemy_TargetSense_TAS& operator=(const FEnemy_TargetSense_TAS& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float EventMaintainTime{}; // 0x0
        float EventAwareAlertValue{}; // 0x4
        UCurveFloat* EnterAwareDistCurve{}; // 0x8
        UCurveFloat* EnterAlertDistCurve{}; // 0x10
        UCurveFloat* ExitAwareDistCurve{}; // 0x18
        UCurveFloat* ExitAlertDistCurve{}; // 0x20

        // Functions.
    };


}
