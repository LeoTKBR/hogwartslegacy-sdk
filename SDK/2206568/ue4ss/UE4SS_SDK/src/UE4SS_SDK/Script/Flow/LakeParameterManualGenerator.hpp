#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Flow/LakeParameterGenerator.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API ULakeParameterManualGenerator : public WSDK::ULakeParameterGenerator
    {
    public:
        // Properties.
        float OverallWeight{}; // 0x60
        int32 ComponentsPerOctave{}; // 0x64
        float WaveDirectionVariance{}; // 0x68
        bool bEnable000025{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D
        float Power000025{}; // 0x70
        bool bEnable000050{}; // 0x74
        uint8 padding_2[0x3]{}; // 0x75
        float Power000050{}; // 0x78
        bool bEnable000100{}; // 0x7C
        uint8 padding_3[0x3]{}; // 0x7D
        float Power000100{}; // 0x80
        bool bEnable000200{}; // 0x84
        uint8 padding_4[0x3]{}; // 0x85
        float Power000200{}; // 0x88
        bool bEnable000400{}; // 0x8C
        uint8 padding_5[0x3]{}; // 0x8D
        float Power000400{}; // 0x90
        bool bEnable000800{}; // 0x94
        uint8 padding_6[0x3]{}; // 0x95
        float Power000800{}; // 0x98
        bool bEnable001600{}; // 0x9C
        uint8 padding_7[0x3]{}; // 0x9D
        float Power001600{}; // 0xA0
        bool bEnable003200{}; // 0xA4
        uint8 padding_8[0x3]{}; // 0xA5
        float Power003200{}; // 0xA8
        bool bEnable006400{}; // 0xAC
        uint8 padding_9[0x3]{}; // 0xAD
        float Power006400{}; // 0xB0
        bool bEnable012800{}; // 0xB4
        uint8 padding_10[0x3]{}; // 0xB5
        float Power012800{}; // 0xB8
        bool bEnable025600{}; // 0xBC
        uint8 padding_11[0x3]{}; // 0xBD
        float Power025600{}; // 0xC0
        bool bEnable051200{}; // 0xC4
        uint8 padding_12[0x3]{}; // 0xC5
        float Power051200{}; // 0xC8
        uint8 padding_13[0x4]{}; // 0xCC

        // Functions.
    };


}
