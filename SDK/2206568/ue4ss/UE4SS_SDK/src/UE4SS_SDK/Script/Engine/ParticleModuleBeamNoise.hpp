#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleBeamBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleBeamNoise : public WSDK::UParticleModuleBeamBase
    {
    public:
        // Properties.
        uint8 bLowFreq_Enabled : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x3]{}; // 0x31
        int32 Frequency{}; // 0x34
        int32 Frequency_LowRange{}; // 0x38
        uint8 padding_9[0x4]{}; // 0x3C
        FRawDistributionVector NoiseRange{}; // 0x40
        FRawDistributionFloat NoiseRangeScale{}; // 0x88
        uint8 bNRScaleEmitterTime : 1{}; // 0xB8 (0x1)
        uint8 padding_10 : 1{}; // 0xB8 (0x2)
        uint8 padding_11 : 1{}; // 0xB8 (0x4)
        uint8 padding_12 : 1{}; // 0xB8 (0x8)
        uint8 padding_13 : 1{}; // 0xB8 (0x10)
        uint8 padding_14 : 1{}; // 0xB8 (0x20)
        uint8 padding_15 : 1{}; // 0xB8 (0x40)
        uint8 padding_16 : 1{}; // 0xB8 (0x80)
        uint8 padding_17[0x7]{}; // 0xB9
        FRawDistributionVector NoiseSpeed{}; // 0xC0
        uint8 bSmooth : 1{}; // 0x108 (0x1)
        uint8 padding_18 : 1{}; // 0x108 (0x2)
        uint8 padding_19 : 1{}; // 0x108 (0x4)
        uint8 padding_20 : 1{}; // 0x108 (0x8)
        uint8 padding_21 : 1{}; // 0x108 (0x10)
        uint8 padding_22 : 1{}; // 0x108 (0x20)
        uint8 padding_23 : 1{}; // 0x108 (0x40)
        uint8 padding_24 : 1{}; // 0x108 (0x80)
        uint8 padding_25[0x3]{}; // 0x109
        float NoiseLockRadius{}; // 0x10C
        uint8 bNoiseLock : 1{}; // 0x110 (0x1)
        uint8 bOscillate : 1{}; // 0x110 (0x2)
        uint8 padding_26 : 1{}; // 0x110 (0x4)
        uint8 padding_27 : 1{}; // 0x110 (0x8)
        uint8 padding_28 : 1{}; // 0x110 (0x10)
        uint8 padding_29 : 1{}; // 0x110 (0x20)
        uint8 padding_30 : 1{}; // 0x110 (0x40)
        uint8 padding_31 : 1{}; // 0x110 (0x80)
        uint8 padding_32[0x3]{}; // 0x111
        float NoiseLockTime{}; // 0x114
        float NoiseTension{}; // 0x118
        uint8 bUseNoiseTangents : 1{}; // 0x11C (0x1)
        uint8 padding_33 : 1{}; // 0x11C (0x2)
        uint8 padding_34 : 1{}; // 0x11C (0x4)
        uint8 padding_35 : 1{}; // 0x11C (0x8)
        uint8 padding_36 : 1{}; // 0x11C (0x10)
        uint8 padding_37 : 1{}; // 0x11C (0x20)
        uint8 padding_38 : 1{}; // 0x11C (0x40)
        uint8 padding_39 : 1{}; // 0x11C (0x80)
        uint8 padding_40[0x3]{}; // 0x11D
        FRawDistributionFloat NoiseTangentStrength{}; // 0x120
        int32 NoiseTessellation{}; // 0x150
        uint8 bTargetNoise : 1{}; // 0x154 (0x1)
        uint8 padding_41 : 1{}; // 0x154 (0x2)
        uint8 padding_42 : 1{}; // 0x154 (0x4)
        uint8 padding_43 : 1{}; // 0x154 (0x8)
        uint8 padding_44 : 1{}; // 0x154 (0x10)
        uint8 padding_45 : 1{}; // 0x154 (0x20)
        uint8 padding_46 : 1{}; // 0x154 (0x40)
        uint8 padding_47 : 1{}; // 0x154 (0x80)
        uint8 padding_48[0x3]{}; // 0x155
        float FrequencyDistance{}; // 0x158
        uint8 bApplyNoiseScale : 1{}; // 0x15C (0x1)
        uint8 padding_49 : 1{}; // 0x15C (0x2)
        uint8 padding_50 : 1{}; // 0x15C (0x4)
        uint8 padding_51 : 1{}; // 0x15C (0x8)
        uint8 padding_52 : 1{}; // 0x15C (0x10)
        uint8 padding_53 : 1{}; // 0x15C (0x20)
        uint8 padding_54 : 1{}; // 0x15C (0x40)
        uint8 padding_55 : 1{}; // 0x15C (0x80)
        uint8 padding_56[0x3]{}; // 0x15D
        FRawDistributionFloat NoiseScale{}; // 0x160

        // Functions.
    };


}
