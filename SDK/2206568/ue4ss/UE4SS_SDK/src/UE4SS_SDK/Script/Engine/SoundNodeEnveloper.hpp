#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    class UDistributionFloatConstantCurve;

    // Super Size: 0x48
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeEnveloper : public WSDK::USoundNode
    {
    public:
        // Properties.
        float LoopStart{}; // 0x48
        float LoopEnd{}; // 0x4C
        float DurationAfterLoop{}; // 0x50
        int32 LoopCount{}; // 0x54
        uint8 bLoopIndefinitely : 1{}; // 0x58 (0x1)
        uint8 bLoop : 1{}; // 0x58 (0x2)
        uint8 padding_1 : 1{}; // 0x58 (0x4)
        uint8 padding_2 : 1{}; // 0x58 (0x8)
        uint8 padding_3 : 1{}; // 0x58 (0x10)
        uint8 padding_4 : 1{}; // 0x58 (0x20)
        uint8 padding_5 : 1{}; // 0x58 (0x40)
        uint8 padding_6 : 1{}; // 0x58 (0x80)
        uint8 padding_7[0x7]{}; // 0x59
        UDistributionFloatConstantCurve* VolumeInterpCurve{}; // 0x60
        UDistributionFloatConstantCurve* PitchInterpCurve{}; // 0x68
        FRuntimeFloatCurve VolumeCurve{}; // 0x70
        FRuntimeFloatCurve PitchCurve{}; // 0xF8
        float PitchMin{}; // 0x180
        float PitchMax{}; // 0x184
        float VolumeMin{}; // 0x188
        float VolumeMax{}; // 0x18C

        // Functions.
    };


}
