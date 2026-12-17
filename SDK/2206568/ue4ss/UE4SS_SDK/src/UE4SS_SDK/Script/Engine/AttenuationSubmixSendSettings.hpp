#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESubmixSendMethod.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class USoundSubmixBase;

    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAttenuationSubmixSendSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FAttenuationSubmixSendSettings& operator=(const FAttenuationSubmixSendSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USoundSubmixBase* Submix{}; // 0x0
        ESubmixSendMethod SubmixSendMethod{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float SubmixSendLevelMin{}; // 0xC
        float SubmixSendLevelMax{}; // 0x10
        float SubmixSendDistanceMin{}; // 0x14
        float SubmixSendDistanceMax{}; // 0x18
        float ManualSubmixSendLevel{}; // 0x1C
        FRuntimeFloatCurve CustomSubmixSendCurve{}; // 0x20

        // Functions.
    };


}
