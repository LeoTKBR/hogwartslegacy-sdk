#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESourceBusSendLevelControlMethod.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class UAudioBus;
    class USoundSourceBus;

    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundSourceBusSendInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FSoundSourceBusSendInfo& operator=(const FSoundSourceBusSendInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESourceBusSendLevelControlMethod SourceBusSendLevelControlMethod{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        USoundSourceBus* SoundSourceBus{}; // 0x8
        UAudioBus* AudioBus{}; // 0x10
        float SendLevel{}; // 0x18
        float MinSendLevel{}; // 0x1C
        float MaxSendLevel{}; // 0x20
        float MinSendDistance{}; // 0x24
        float MaxSendDistance{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C
        FRuntimeFloatCurve CustomSendLevelCurve{}; // 0x30

        // Functions.
    };


}
