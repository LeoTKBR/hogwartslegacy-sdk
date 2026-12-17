#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEnvelopeState.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXASREnvelope.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXASREnvelopeState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FSkinFXASREnvelopeState& operator=(const FSkinFXASREnvelopeState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXASREnvelope Envelope{}; // 0x0
        float Age{}; // 0x2C
        float StateTime{}; // 0x30
        ESkinFXEnvelopeState State{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float CurveValue{}; // 0x38
        float LinearValue{}; // 0x3C
        bool bBreakHold{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41

        // Functions.
    };


}
