#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameNetworkManager : public WSDK::AInfo
    {
    public:
        // Properties.
        float BadPacketLossThreshold{}; // 0x248
        float SeverePacketLossThreshold{}; // 0x24C
        int32 BadPingThreshold{}; // 0x250
        int32 SeverePingThreshold{}; // 0x254
        int32 AdjustedNetSpeed{}; // 0x258
        float LastNetSpeedUpdateTime{}; // 0x25C
        int32 TotalNetBandwidth{}; // 0x260
        int32 MinDynamicBandwidth{}; // 0x264
        int32 MaxDynamicBandwidth{}; // 0x268
        uint8 bIsStandbyCheckingEnabled : 1{}; // 0x26C (0x1)
        uint8 bHasStandbyCheatTriggered : 1{}; // 0x26C (0x2)
        uint8 padding_1 : 1{}; // 0x26C (0x4)
        uint8 padding_2 : 1{}; // 0x26C (0x8)
        uint8 padding_3 : 1{}; // 0x26C (0x10)
        uint8 padding_4 : 1{}; // 0x26C (0x20)
        uint8 padding_5 : 1{}; // 0x26C (0x40)
        uint8 padding_6 : 1{}; // 0x26C (0x80)
        uint8 padding_7[0x3]{}; // 0x26D
        float StandbyRxCheatTime{}; // 0x270
        float StandbyTxCheatTime{}; // 0x274
        float PercentMissingForRxStandby{}; // 0x278
        float PercentMissingForTxStandby{}; // 0x27C
        float PercentForBadPing{}; // 0x280
        float JoinInProgressStandbyWaitTime{}; // 0x284
        float MoveRepSize{}; // 0x288
        float MAXPOSITIONERRORSQUARED{}; // 0x28C
        float MAXNEARZEROVELOCITYSQUARED{}; // 0x290
        float CLIENTADJUSTUPDATECOST{}; // 0x294
        float MAXCLIENTUPDATEINTERVAL{}; // 0x298
        float MaxClientForcedUpdateDuration{}; // 0x29C
        float ServerForcedUpdateHitchThreshold{}; // 0x2A0
        float ServerForcedUpdateHitchCooldown{}; // 0x2A4
        float MaxMoveDeltaTime{}; // 0x2A8
        float MaxClientSmoothingDeltaTime{}; // 0x2AC
        float ClientNetSendMoveDeltaTime{}; // 0x2B0
        float ClientNetSendMoveDeltaTimeThrottled{}; // 0x2B4
        float ClientNetSendMoveDeltaTimeStationary{}; // 0x2B8
        int32 ClientNetSendMoveThrottleAtNetSpeed{}; // 0x2BC
        int32 ClientNetSendMoveThrottleOverPlayerCount{}; // 0x2C0
        bool ClientAuthorativePosition{}; // 0x2C4
        uint8 padding_8[0x3]{}; // 0x2C5
        float ClientErrorUpdateRateLimit{}; // 0x2C8
        float ClientNetCamUpdateDeltaTime{}; // 0x2CC
        float ClientNetCamUpdatePositionLimit{}; // 0x2D0
        bool bMovementTimeDiscrepancyDetection{}; // 0x2D4
        bool bMovementTimeDiscrepancyResolution{}; // 0x2D5
        uint8 padding_9[0x2]{}; // 0x2D6
        float MovementTimeDiscrepancyMaxTimeMargin{}; // 0x2D8
        float MovementTimeDiscrepancyMinTimeMargin{}; // 0x2DC
        float MovementTimeDiscrepancyResolutionRate{}; // 0x2E0
        float MovementTimeDiscrepancyDriftAllowance{}; // 0x2E4
        bool bMovementTimeDiscrepancyForceCorrectionsDuringResolution{}; // 0x2E8
        bool bUseDistanceBasedRelevancy{}; // 0x2E9
        uint8 padding_10[0xE]{}; // 0x2EA

        // Functions.
    };


}
