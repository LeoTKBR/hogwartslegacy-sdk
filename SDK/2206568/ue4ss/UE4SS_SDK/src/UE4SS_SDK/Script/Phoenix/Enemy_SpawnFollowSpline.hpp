#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_FollowSplineDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_FollowSplineEndAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_FollowSplineScurryState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpawmParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_ShowUI.hpp>

namespace WSDK
{
    class ANPC_Spline;

    // Super Size: 0x1
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_SpawnFollowSpline : public WSDK::FEnemy_SpawmParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FEnemy_SpawnFollowSpline& operator=(const FEnemy_SpawnFollowSpline& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ANPC_Spline* SplinePtr{}; // 0x0
        bool bUseLerpedSplineNormals{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FVector SplineLocalOffset{}; // 0xC
        float MinSpeed{}; // 0x18
        float MaxSpeed{}; // 0x1C
        float MoveScale{}; // 0x20
        float Acceleration{}; // 0x24
        float Deceleration{}; // 0x28
        float speedRampDist{}; // 0x2C
        float speedRampAccel{}; // 0x30
        ENPC_FollowSplineDirection StartDirection{}; // 0x34
        ENPC_Mobility Mobility{}; // 0x35
        uint8 padding_2[0x2]{}; // 0x36
        float StartDist{}; // 0x38
        float StartSplineDelay{}; // 0x3C
        float StartSplineDeviation{}; // 0x40
        bool bWaitToStart{}; // 0x44
        uint8 padding_3[0x3]{}; // 0x45
        float SplineInterval{}; // 0x48
        float SplineIntervalDeviation{}; // 0x4C
        float SplineIdleChance{}; // 0x50
        float IdleMinInterval{}; // 0x54
        ENPC_FollowSplineScurryState ScurryState{}; // 0x58
        uint8 padding_4[0x3]{}; // 0x59
        float ScurryProximityRadius{}; // 0x5C
        float ScurryCheckInterval{}; // 0x60
        float ScurryCheckIntervalDeviation{}; // 0x64
        float ScurryChance{}; // 0x68
        float ScurryMinSpeed{}; // 0x6C
        float ScurryMaxSpeed{}; // 0x70
        float ScurryInterval{}; // 0x74
        float ScurryIntervalDeviation{}; // 0x78
        ENPC_FollowSplineEndAction EndAction{}; // 0x7C
        bool bOnDieLeaveBehindBody{}; // 0x7D
        bool bAttemptAOEWhenReachingEnd{}; // 0x7E
        uint8 padding_5[0x1]{}; // 0x7F
        float EndTimout{}; // 0x80
        EEnemyAIState EndState{}; // 0x84
        bool bPerceptionEnabled{}; // 0x85
        bool bOnPerceptionEndBypassAlert{}; // 0x86
        bool bPerceptionEnabledOnNavMesh{}; // 0x87
        bool bPerceptionEnableRequireDistance{}; // 0x88
        uint8 padding_6[0x3]{}; // 0x89
        float PerceptionEnableMaxDistance{}; // 0x8C
        bool bOverrideShowUI{}; // 0x90
        uint8 padding_7[0x3]{}; // 0x91
        FNPC_ShowUI ShowUI{}; // 0x94
        bool bTargetable{}; // 0xA0
        bool bPerceivable{}; // 0xA1
        bool bStealthKillable{}; // 0xA2
        bool bCollidable{}; // 0xA3
        uint8 padding_8[0x4]{}; // 0xA4

        // Functions.
    };


}
