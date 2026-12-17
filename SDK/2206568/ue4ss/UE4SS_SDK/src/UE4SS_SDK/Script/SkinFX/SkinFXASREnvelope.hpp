#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEnvelopeEase.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXASREnvelope
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FSkinFXASREnvelope& operator=(const FSkinFXASREnvelope& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AttackDuration{}; // 0x0
        FSkinFXEnvelopeEase AttackEase{}; // 0x4
        float SustainDuration{}; // 0x10
        bool bSustainHold{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        float ReleaseDuration{}; // 0x18
        FSkinFXEnvelopeEase ReleaseEase{}; // 0x1C
        bool bInfiniteSustain{}; // 0x28
        bool bInferLifetime{}; // 0x29
        uint8 padding_2[0x2]{}; // 0x2A

        // Functions.
    };


}
