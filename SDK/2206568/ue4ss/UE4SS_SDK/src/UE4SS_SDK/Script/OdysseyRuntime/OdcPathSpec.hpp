#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/EOdcBlockageMode.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/EOdcSnapMode.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPenaltyTable.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOdcPathSpec
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FOdcPathSpec& operator=(const FOdcPathSpec& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EOdcBlockageMode ObstacleMode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FOdcFlags ObstacleBlockageFlags{}; // 0x4
        FOdcFlags AreaUsageFlags{}; // 0x8
        FOdcFlags AreaPenaltyFlags{}; // 0xC
        FOdcFlags LinkUsageFlags{}; // 0x10
        bool bUsePathSharingPenalty{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        float PathSharingPenalty{}; // 0x18
        float MaxPathSharingPenalty{}; // 0x1C
        float MaxSearchDist{}; // 0x20
        uint8 padding_3[0x4]{}; // 0x24
        FOdcPenaltyTable PenaltyTable{}; // 0x28
        EOdcSnapMode SnapMode{}; // 0x48
        uint8 padding_4[0x7]{}; // 0x49

        // Functions.
    };


}
