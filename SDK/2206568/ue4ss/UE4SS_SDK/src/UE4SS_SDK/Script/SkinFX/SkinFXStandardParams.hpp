#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXStandardParamsBounds.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXStandardParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FSkinFXStandardParams& operator=(const FSkinFXStandardParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Age{}; // 0x0
        FName EnvelopeValue{}; // 0x8
        FName EnvelopePhase{}; // 0x10
        FName EnvelopeAttackPhase{}; // 0x18
        FName EnvelopeSustainPhase{}; // 0x20
        FName EnvelopeReleasePhase{}; // 0x28
        FSkinFXStandardParamsBounds Bounds{}; // 0x30
        uint8 bAge : 1{}; // 0x74 (0x1)
        uint8 bEnvelopeValue : 1{}; // 0x74 (0x2)
        uint8 bEnvelopePhase : 1{}; // 0x74 (0x4)
        uint8 bEnvelopeAttackPhase : 1{}; // 0x74 (0x8)
        uint8 bEnvelopeSustainPhase : 1{}; // 0x74 (0x10)
        uint8 bEnvelopeReleasePhase : 1{}; // 0x74 (0x20)
        uint8 padding_1[0x3]{}; // 0x75

        // Functions.
    };


}
