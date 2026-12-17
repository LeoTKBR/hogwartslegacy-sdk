#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTraversalDetectionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FTraversalDetectionSettings& operator=(const FTraversalDetectionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinLedgeHeight{}; // 0x0
        float MaxLedgeHeight{}; // 0x4
        float SweepRadius{}; // 0x8
        float SweepDistance{}; // 0xC
        float SweepLookAheadTime{}; // 0x10
        float VerticalTrajectoryLookAheadTime{}; // 0x14
        float LedgeMaxWallAngleToInput{}; // 0x18
        float LedgeCheckRadius{}; // 0x1C
        float LedgeCheckHalfHeight{}; // 0x20
        float LedgeCheckTiltAngle{}; // 0x24
        float CapsuleSizeCheckRadius{}; // 0x28
        float CapsuleSizeCheckHalfHeight{}; // 0x2C
        float CharacterCapsuleDefaultHalfHeight{}; // 0x30
        float MaxVaultDistance{}; // 0x34
        float VaultHeightPastObstacle{}; // 0x38
        float MaxWallHangAngle{}; // 0x3C
        float BlockingWallStoppingDistance{}; // 0x40
        float MaxBlockingWallAngle{}; // 0x44
        float BlockingWallAngleHysteresis{}; // 0x48
        float BlockingWallCheckMaxWalkableFloorAngle{}; // 0x4C

        // Functions.
    };


}
