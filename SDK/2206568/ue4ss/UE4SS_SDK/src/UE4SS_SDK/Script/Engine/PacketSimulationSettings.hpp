#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPacketSimulationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FPacketSimulationSettings& operator=(const FPacketSimulationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 PktLoss{}; // 0x0
        int32 PktLossMaxSize{}; // 0x4
        int32 PktLossMinSize{}; // 0x8
        int32 PktOrder{}; // 0xC
        int32 PktDup{}; // 0x10
        int32 PktLag{}; // 0x14
        int32 PktLagVariance{}; // 0x18
        int32 PktLagMin{}; // 0x1C
        int32 PktLagMax{}; // 0x20
        int32 PktIncomingLagMin{}; // 0x24
        int32 PktIncomingLagMax{}; // 0x28
        int32 PktIncomingLoss{}; // 0x2C
        int32 PktJitter{}; // 0x30

        // Functions.
    };


}
