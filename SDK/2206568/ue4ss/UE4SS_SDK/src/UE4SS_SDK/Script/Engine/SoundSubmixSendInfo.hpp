#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESendLevelControlMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ESubmixSendStage.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class USoundSubmixBase;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundSubmixSendInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FSoundSubmixSendInfo& operator=(const FSoundSubmixSendInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESendLevelControlMethod SendLevelControlMethod{}; // 0x0
        ESubmixSendStage SendStage{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        USoundSubmixBase* SoundSubmix{}; // 0x8
        float SendLevel{}; // 0x10
        float MinSendLevel{}; // 0x14
        float MaxSendLevel{}; // 0x18
        float MinSendDistance{}; // 0x1C
        float MaxSendDistance{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x24
        FRuntimeFloatCurve CustomSendLevelCurve{}; // 0x28

        // Functions.
    };


}
