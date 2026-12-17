#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovementPredictionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FMovementPredictionSettings& operator=(const FMovementPredictionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnablePrediction{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float PredictionDuration{}; // 0x4
        float MinJumpOnHeight{}; // 0x8
        float MaxJumpOnHeight{}; // 0xC
        float MinJumpDownHeight{}; // 0x10
        float JumpOverDistance{}; // 0x14
        float MaxGrazingAngle{}; // 0x18
        float DistanceBetweenProbes{}; // 0x1C
        float TurnRate{}; // 0x20
        bool bTimeSlice{}; // 0x24
        bool bEnableLandingPrediction{}; // 0x25
        bool bOnlyLandOnNavmesh{}; // 0x26
        bool bWaterCollisionChannelIsSet{}; // 0x27
        TEnumAsByte<ECollisionChannel> WaterCollisionChannel{}; // 0x28
        bool bDebugDelayBetweenUpdates{}; // 0x29
        bool bDebugDrawTrajectory{}; // 0x2A
        bool bDebugDrawSensorInfo{}; // 0x2B
        float SensorDrawDuration{}; // 0x2C
        bool bDebugDrawSweeps{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31

        // Functions.
    };


}
