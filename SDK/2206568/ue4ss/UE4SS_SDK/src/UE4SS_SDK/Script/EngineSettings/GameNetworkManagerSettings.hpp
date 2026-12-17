#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameNetworkManagerSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 MinDynamicBandwidth{}; // 0x28
        int32 MaxDynamicBandwidth{}; // 0x2C
        int32 TotalNetBandwidth{}; // 0x30
        int32 BadPingThreshold{}; // 0x34
        uint8 bIsStandbyCheckingEnabled : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x3]{}; // 0x39
        float StandbyRxCheatTime{}; // 0x3C
        float StandbyTxCheatTime{}; // 0x40
        float PercentMissingForRxStandby{}; // 0x44
        float PercentMissingForTxStandby{}; // 0x48
        float PercentForBadPing{}; // 0x4C
        float JoinInProgressStandbyWaitTime{}; // 0x50
        uint8 padding_9[0x4]{}; // 0x54

        // Functions.
    };


}
