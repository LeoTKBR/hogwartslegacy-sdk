#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityAnimData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityDistanceData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityMovementData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilitySpeedData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityTurnAssistStateData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TurnAssistData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TurnAssistDataContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_MobilityData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FNPC_MobilityData& operator=(const FNPC_MobilityData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bApplySpeed{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float SpeedMin{}; // 0x4
        float SpeedMax{}; // 0x8
        float MaxTravelDist{}; // 0xC
        float EnergyCost{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        TArray<FNPC_MobilitySpeedData> SpeedData{}; // 0x18
        float MoveDistThreshold{}; // 0x28
        float DestinationTolerance{}; // 0x2C
        float MoveMaxHeadingChangeAngle{}; // 0x30
        bool MoveToWaypointOffScreen{}; // 0x34
        bool bMoveStopOnOverlap{}; // 0x35
        bool bDoLOSCheck{}; // 0x36
        uint8 padding_3[0x1]{}; // 0x37
        float LOSCollisionInterval{}; // 0x38
        float LOSCollisionDist{}; // 0x3C
        bool bUseCorridorCheck{}; // 0x40
        bool bDoRunPastCheck{}; // 0x41
        bool bDoWaypointAwayCheck{}; // 0x42
        bool bDoProgressTowardsCheck{}; // 0x43
        bool bDoDestinationAwayCheck{}; // 0x44
        bool bAbruptDestinationChangeCheck{}; // 0x45
        uint8 padding_4[0x2]{}; // 0x46
        float AbruptDestinationChangeAngle{}; // 0x48
        ENPC_PathSpec PathSpec{}; // 0x4C
        uint8 padding_5[0x3]{}; // 0x4D
        TArray<FNPC_MobilityAnimData> AnimData{}; // 0x50
        TArray<FNPC_MobilityDistanceData> DistanceData{}; // 0x60
        TArray<FNPC_TurnAssistData> TurnAssistData{}; // 0x70
        TArray<FNPC_TurnAssistDataContainer> TurnAssistDataContainer{}; // 0x80
        TArray<FNPC_MobilityTurnAssistStateData> TurnAssistStateData{}; // 0x90
        TArray<FNPC_MobilityMovementData> MovementData{}; // 0xA0

        // Functions.
    };


}
