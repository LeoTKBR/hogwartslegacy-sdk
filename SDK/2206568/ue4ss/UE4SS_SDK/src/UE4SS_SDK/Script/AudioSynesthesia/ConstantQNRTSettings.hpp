#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/AudioSynesthesiaNRTSettings.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/EConstantQFFTSizeEnum.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/EConstantQNormalizationEnum.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioSpectrumType.hpp>
#include <UE4SS_SDK/Script/Engine/EFFTWindowType.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UConstantQNRTSettings : public WSDK::UAudioSynesthesiaNRTSettings
    {
    public:
        // Properties.
        float StartingFrequency{}; // 0x28
        int32 NumBands{}; // 0x2C
        float NumBandsPerOctave{}; // 0x30
        float AnalysisPeriod{}; // 0x34
        bool bDownmixToMono{}; // 0x38
        EConstantQFFTSizeEnum FFTSize{}; // 0x39
        EFFTWindowType WindowType{}; // 0x3A
        EAudioSpectrumType SpectrumType{}; // 0x3B
        float BandWidthStretch{}; // 0x3C
        EConstantQNormalizationEnum CQTNormalization{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float NoiseFloorDb{}; // 0x44

        // Functions.
    };


}
