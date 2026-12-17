#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTraversalMetricsSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FTraversalMetricsSettings& operator=(const FTraversalMetricsSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MaxNormalStepUpHeight{}; // 0x0
        float MaxHalfMeterStepUpHeight{}; // 0x4
        float MaxJumpUpOrVaultHeight{}; // 0x8
        float MaxTwoMeterClimbHeight{}; // 0xC
        float MaxThreeMeterClimbHeight{}; // 0x10
        float MaxSwimClimbHeight{}; // 0x14
        float MaxLandingLeapFrogHeight{}; // 0x18
        float MaxLandingLedgeWaistHeight{}; // 0x1C
        float MaxLandingLedgeHangHeight{}; // 0x20
        float MaxJumpUpLedgeHeight{}; // 0x24
        float MaxAutoTraverseHeightOnGround{}; // 0x28
        float MaxAutoTraverseAngle{}; // 0x2C

        // Functions.
    };


}
