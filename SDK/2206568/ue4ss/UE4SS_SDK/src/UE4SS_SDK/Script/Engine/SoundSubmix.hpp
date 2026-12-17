#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioRecordingExportType.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioSpectrumType.hpp>
#include <UE4SS_SDK/Script/Engine/EFFTPeakInterpolationMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EFFTSize.hpp>
#include <UE4SS_SDK/Script/Engine/EFFTWindowType.hpp>
#include <UE4SS_SDK/Script/Engine/EGainParamMode.hpp>
#include <UE4SS_SDK/Script/Engine/SoundModulationDestinationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixSpectralAnalysisBandSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixWithParentBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class USoundEffectSubmixPreset;
    class USoundWave;
    class USoundfieldEncodingSettingsBase;

    // Super Size: 0x40
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundSubmix : public WSDK::USoundSubmixWithParentBase
    {
    public:
        // Properties.
        uint8 bMuteWhenBackgrounded : 1{}; // 0x40 (0x1)
        uint8 padding_1 : 1{}; // 0x40 (0x2)
        uint8 padding_2 : 1{}; // 0x40 (0x4)
        uint8 padding_3 : 1{}; // 0x40 (0x8)
        uint8 padding_4 : 1{}; // 0x40 (0x10)
        uint8 padding_5 : 1{}; // 0x40 (0x20)
        uint8 padding_6 : 1{}; // 0x40 (0x40)
        uint8 padding_7 : 1{}; // 0x40 (0x80)
        uint8 padding_8[0x7]{}; // 0x41
        TArray<USoundEffectSubmixPreset*> SubmixEffectChain{}; // 0x48
        USoundfieldEncodingSettingsBase* AmbisonicsPluginSettings{}; // 0x58
        int32 EnvelopeFollowerAttackTime{}; // 0x60
        int32 EnvelopeFollowerReleaseTime{}; // 0x64
        EGainParamMode GainMode{}; // 0x68
        uint8 padding_9[0x3]{}; // 0x69
        float OutputVolume{}; // 0x6C
        float WetLevel{}; // 0x70
        float DryLevel{}; // 0x74
        FSoundModulationDestinationSettings OutputVolumeModulation{}; // 0x78
        FSoundModulationDestinationSettings WetLevelModulation{}; // 0x88
        FSoundModulationDestinationSettings DryLevelModulation{}; // 0x98
        FMulticastScriptDelegate OnSubmixRecordedFileDone{}; // 0xA8
        uint8 padding_10[0x8]{}; // 0xB8

        // Functions.
        void StopSpectralAnalysis(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:StopSpectralAnalysis", 8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopRecordingOutput(UObject* WorldContextObject, EAudioRecordingExportType ExportType, FString& Name, FString& Path, USoundWave* ExistingSoundWaveToOverwrite)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:StopRecordingOutput", 56)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExportType, EAudioRecordingExportType, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ExistingSoundWaveToOverwrite, USoundWave*, 0x30)
            UE_CALL_FUNCTION()
        }
        void StopEnvelopeFollowing(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:StopEnvelopeFollowing", 8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartSpectralAnalysis(UObject* WorldContextObject, EFFTSize FFTSize, EFFTPeakInterpolationMethod InterpolationMethod, EFFTWindowType WindowType, float HopSize, EAudioSpectrumType SpectrumType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:StartSpectralAnalysis", 17)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FFTSize, EFFTSize, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InterpolationMethod, EFFTPeakInterpolationMethod, 0x9)
            UE_COPY_PROPERTY_CUSTOM(WindowType, EFFTWindowType, 0xA)
            UE_COPY_PROPERTY_CUSTOM(HopSize, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SpectrumType, EAudioSpectrumType, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartRecordingOutput(UObject* WorldContextObject, float ExpectedDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:StartRecordingOutput", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExpectedDuration, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartEnvelopeFollowing(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:StartEnvelopeFollowing", 8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSubmixOutputVolume(UObject* WorldContextObject, float InOutputVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:SetSubmixOutputVolume", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InOutputVolume, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveSpectralAnalysisDelegate(UObject* WorldContextObject, FScriptDelegate& OnSubmixSpectralAnalysisBP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:RemoveSpectralAnalysisDelegate", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSubmixSpectralAnalysisBP, FScriptDelegate, 0x8)
        }
        void AddSpectralAnalysisDelegate(UObject* WorldContextObject, TArray<FSoundSubmixSpectralAnalysisBandSettings>& InBandSettings, FScriptDelegate& OnSubmixSpectralAnalysisBP, float UpdateRate, float DecibelNoiseFloor, bool bDoNormalize, bool bDoAutoRange, float AutoRangeAttackTime, float AutoRangeReleaseTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:AddSpectralAnalysisDelegate", 60)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UpdateRate, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(DecibelNoiseFloor, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(bDoNormalize, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bDoAutoRange, bool, 0x31)
            UE_COPY_PROPERTY_CUSTOM(AutoRangeAttackTime, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(AutoRangeReleaseTime, float, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBandSettings, TArray<FSoundSubmixSpectralAnalysisBandSettings>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSubmixSpectralAnalysisBP, FScriptDelegate, 0x18)
        }
        void AddEnvelopeFollowerDelegate(UObject* WorldContextObject, FScriptDelegate& OnSubmixEnvelopeBP)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SoundSubmix:AddEnvelopeFollowerDelegate", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnSubmixEnvelopeBP, FScriptDelegate, 0x8)
        }
    };


}
