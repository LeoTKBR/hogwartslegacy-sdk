#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeOscillator : public WSDK::USoundNode
    {
    public:
        // Properties.
        uint8 bModulateVolume : 1{}; // 0x48 (0x1)
        uint8 bModulatePitch : 1{}; // 0x48 (0x2)
        uint8 padding_1 : 1{}; // 0x48 (0x4)
        uint8 padding_2 : 1{}; // 0x48 (0x8)
        uint8 padding_3 : 1{}; // 0x48 (0x10)
        uint8 padding_4 : 1{}; // 0x48 (0x20)
        uint8 padding_5 : 1{}; // 0x48 (0x40)
        uint8 padding_6 : 1{}; // 0x48 (0x80)
        uint8 padding_7[0x3]{}; // 0x49
        float AmplitudeMin{}; // 0x4C
        float AmplitudeMax{}; // 0x50
        float FrequencyMin{}; // 0x54
        float FrequencyMax{}; // 0x58
        float OffsetMin{}; // 0x5C
        float OffsetMax{}; // 0x60
        float CenterMin{}; // 0x64
        float CenterMax{}; // 0x68
        uint8 padding_8[0x4]{}; // 0x6C

        // Functions.
    };


}
