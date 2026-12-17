#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkAdvancedInitializationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FAkAdvancedInitializationSettings& operator=(const FAkAdvancedInitializationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 IO_MemorySize{}; // 0x0
        uint32 IO_Granularity{}; // 0x4
        float TargetAutoStreamBufferLength{}; // 0x8
        bool UseStreamCache{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        uint32 MaximumPinnedBytesInCache{}; // 0x10
        bool EnableGameSyncPreparation{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        uint32 ContinuousPlaybackLookAhead{}; // 0x18
        uint32 MonitorQueuePoolSize{}; // 0x1C
        uint32 MaximumHardwareTimeoutMs{}; // 0x20
        bool DebugOutOfRangeCheckEnabled{}; // 0x24
        uint8 padding_3[0x3]{}; // 0x25
        float DebugOutOfRangeLimit{}; // 0x28

        // Functions.
    };


}
