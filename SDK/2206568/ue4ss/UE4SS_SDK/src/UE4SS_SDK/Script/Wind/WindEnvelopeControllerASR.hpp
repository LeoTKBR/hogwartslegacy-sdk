#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Wind/WindEnvelopeController.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindEnvelopeControllerASR : public WSDK::UWindEnvelopeController
    {
    public:
        // Properties.
        float Delay{}; // 0x28
        float Attack{}; // 0x2C
        float Sustain{}; // 0x30
        float Release{}; // 0x34
        float Amplitude{}; // 0x38
        bool bLoop{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
    };


}
