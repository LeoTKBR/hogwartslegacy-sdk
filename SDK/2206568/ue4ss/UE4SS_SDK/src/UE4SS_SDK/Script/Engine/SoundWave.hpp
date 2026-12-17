#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioPlatformConfiguration/ESoundwaveSampleRateSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ESoundGroup.hpp>
#include <UE4SS_SDK/Script/Engine/ESoundWaveLoadingBehavior.hpp>
#include <UE4SS_SDK/Script/Engine/SoundBase.hpp>
#include <UE4SS_SDK/Script/Engine/SoundModulationDefaultRoutingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWaveEnvelopeTimeData.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWaveSpectralTimeData.hpp>
#include <UE4SS_SDK/Script/Engine/SubtitleCue.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveTable;

    // Super Size: 0x170
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundWave : public WSDK::USoundBase
    {
    public:
        // Properties.
        int32 CompressionQuality{}; // 0x170
        int32 StreamingPriority{}; // 0x174
        ESoundwaveSampleRateSettings SampleRateQuality{}; // 0x178
        uint8 padding_1[0x1]{}; // 0x179
        TEnumAsByte<ESoundGroup> SoundGroup{}; // 0x17A
        uint8 bLooping : 1{}; // 0x17B (0x1)
        uint8 bStreaming : 1{}; // 0x17B (0x2)
        uint8 bSeekableStreaming : 1{}; // 0x17B (0x4)
        uint8 padding_2 : 1{}; // 0x17B (0x8)
        uint8 padding_3 : 1{}; // 0x17B (0x10)
        uint8 padding_4 : 1{}; // 0x17B (0x20)
        uint8 padding_5 : 1{}; // 0x17B (0x40)
        uint8 padding_6 : 1{}; // 0x17B (0x80)
        ESoundWaveLoadingBehavior LoadingBehavior{}; // 0x17C
        uint8 padding_7 : 1{}; // 0x17D (0x1)
        uint8 padding_8 : 1{}; // 0x17D (0x2)
        uint8 padding_9 : 1{}; // 0x17D (0x4)
        uint8 padding_10 : 1{}; // 0x17D (0x8)
        uint8 padding_11 : 1{}; // 0x17D (0x10)
        uint8 padding_12 : 1{}; // 0x17D (0x20)
        uint8 bMature : 1{}; // 0x17D (0x40)
        uint8 bManualWordWrap : 1{}; // 0x17D (0x80)
        uint8 bSingleLine : 1{}; // 0x17E (0x1)
        uint8 bIsAmbisonics : 1{}; // 0x17E (0x2)
        uint8 padding_13 : 1{}; // 0x17E (0x4)
        uint8 padding_14 : 1{}; // 0x17E (0x8)
        uint8 padding_15 : 1{}; // 0x17E (0x10)
        uint8 padding_16 : 1{}; // 0x17E (0x20)
        uint8 padding_17 : 1{}; // 0x17E (0x40)
        uint8 padding_18 : 1{}; // 0x17E (0x80)
        uint8 padding_19[0x1]{}; // 0x17F
        FSoundModulationDefaultRoutingSettings ModulationSettings{}; // 0x180
        TArray<float> FrequenciesToAnalyze{}; // 0x1C8
        TArray<FSoundWaveSpectralTimeData> CookedSpectralTimeData{}; // 0x1D8
        TArray<FSoundWaveEnvelopeTimeData> CookedEnvelopeTimeData{}; // 0x1E8
        int32 InitialChunkSize{}; // 0x1F8
        uint8 padding_20[0x44]{}; // 0x1FC
        FString SpokenText{}; // 0x240
        float SubtitlePriority{}; // 0x250
        float Volume{}; // 0x254
        float Pitch{}; // 0x258
        int32 NumChannels{}; // 0x25C
        int32 SampleRate{}; // 0x260
        uint8 padding_21[0xC]{}; // 0x264
        TArray<FSubtitleCue> Subtitles{}; // 0x270
        UCurveTable* Curves{}; // 0x280
        UCurveTable* InternalCurves{}; // 0x288
        uint8 padding_22[0xE0]{}; // 0x290

        // Functions.
    };


}
