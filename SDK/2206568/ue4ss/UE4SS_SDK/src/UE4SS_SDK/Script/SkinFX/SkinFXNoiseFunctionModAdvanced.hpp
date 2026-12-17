#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEnvelopeReshaper.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXNoiseFunctionModAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSkinFXNoiseFunctionModAdvanced& operator=(const FSkinFXNoiseFunctionModAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXEnvelopeReshaper ReshapeASREnvelope{}; // 0x0

        // Functions.
    };


}
