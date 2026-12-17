#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackFade : public WSDK::UInterpTrackFloatBase
    {
    public:
        // Properties.
        uint8 bPersistFade : 1{}; // 0x90 (0x1)
        uint8 bFadeAudio : 1{}; // 0x90 (0x2)
        uint8 padding_1 : 1{}; // 0x90 (0x4)
        uint8 padding_2 : 1{}; // 0x90 (0x8)
        uint8 padding_3 : 1{}; // 0x90 (0x10)
        uint8 padding_4 : 1{}; // 0x90 (0x20)
        uint8 padding_5 : 1{}; // 0x90 (0x40)
        uint8 padding_6 : 1{}; // 0x90 (0x80)
        uint8 padding_7[0x3]{}; // 0x91
        FLinearColor FadeColor{}; // 0x94
        uint8 padding_8[0x4]{}; // 0xA4

        // Functions.
    };


}
