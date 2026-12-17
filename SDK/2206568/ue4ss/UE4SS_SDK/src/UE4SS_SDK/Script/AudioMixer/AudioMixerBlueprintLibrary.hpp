#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/EMusicalNoteName.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioRecordingExportType.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioSpectrumBandPresetType.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioSpectrumType.hpp>
#include <UE4SS_SDK/Script/Engine/EFFTPeakInterpolationMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EFFTSize.hpp>
#include <UE4SS_SDK/Script/Engine/EFFTWindowType.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixSpectralAnalysisBandSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SourceEffectChainEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAudioBus;
    class UObject;
    class USoundCue;
    class USoundEffectSourcePresetChain;
    class USoundEffectSubmixPreset;
    class USoundSubmix;
    class USoundWave;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAudioMixerBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static float TrimAudioCache(float InMegabytesToFree)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:TrimAudioCache", 8)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InMegabytesToFree, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static USoundWave* StopRecordingOutput(UObject* WorldContextObject, EAudioRecordingExportType ExportType, FString& Name, FString& Path, USoundSubmix* SubmixToRecord, USoundWave* ExistingSoundWaveToOverwrite)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:StopRecordingOutput", 72)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExportType, EAudioRecordingExportType, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SubmixToRecord, USoundSubmix*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ExistingSoundWaveToOverwrite, USoundWave*, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USoundWave*, 0x40)
        }
        static void StopAudioBus(UObject* WorldContextObject, UAudioBus* AudioBus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:StopAudioBus", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AudioBus, UAudioBus*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAnalyzingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToStopAnalyzing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:StopAnalyzingOutput", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixToStopAnalyzing, USoundSubmix*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartRecordingOutput(UObject* WorldContextObject, float ExpectedDuration, USoundSubmix* SubmixToRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:StartRecordingOutput", 24)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExpectedDuration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixToRecord, USoundSubmix*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartAudioBus(UObject* WorldContextObject, UAudioBus* AudioBus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:StartAudioBus", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AudioBus, UAudioBus*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartAnalyzingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToAnalyze, EFFTSize FFTSize, EFFTPeakInterpolationMethod InterpolationMethod, EFFTWindowType WindowType, float HopSize, EAudioSpectrumType SpectrumType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:StartAnalyzingOutput", 25)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixToAnalyze, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FFTSize, EFFTSize, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpolationMethod, EFFTPeakInterpolationMethod, 0x11)
            UE_COPY_PROPERTY_CUSTOM(WindowType, EFFTWindowType, 0x12)
            UE_COPY_PROPERTY_CUSTOM(HopSize, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SpectrumType, EAudioSpectrumType, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSubmixEffectChainOverride(UObject* WorldContextObject, USoundSubmix* SoundSubmix, TArray<USoundEffectSubmixPreset*> SubmixEffectPresetChain, float FadeTimeSec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:SetSubmixEffectChainOverride", 36)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPresetChain, TArray<USoundEffectSubmixPreset*>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FadeTimeSec, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBypassSourceEffectChainEntry(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain, int32 EntryIndex, bool bBypassed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:SetBypassSourceEffectChainEntry", 21)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetChain, USoundEffectSourcePresetChain*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EntryIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bBypassed, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResumeRecordingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:ResumeRecordingOutput", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixToPause, USoundSubmix*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReplaceSubmixEffect(UObject* WorldContextObject, USoundSubmix* InSoundSubmix, int32 SubmixChainIndex, USoundEffectSubmixPreset* SubmixEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:ReplaceSubmixEffect", 32)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixChainIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPreset, USoundEffectSubmixPreset*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReplaceSoundEffectSubmix(UObject* WorldContextObject, USoundSubmix* InSoundSubmix, int32 SubmixChainIndex, USoundEffectSubmixPreset* SubmixEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:ReplaceSoundEffectSubmix", 32)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixChainIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPreset, USoundEffectSubmixPreset*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveSubmixEffectPresetAtIndex(UObject* WorldContextObject, USoundSubmix* SoundSubmix, int32 SubmixChainIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:RemoveSubmixEffectPresetAtIndex", 20)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixChainIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveSubmixEffectPreset(UObject* WorldContextObject, USoundSubmix* SoundSubmix, USoundEffectSubmixPreset* SubmixEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:RemoveSubmixEffectPreset", 24)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPreset, USoundEffectSubmixPreset*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveSubmixEffectAtIndex(UObject* WorldContextObject, USoundSubmix* SoundSubmix, int32 SubmixChainIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:RemoveSubmixEffectAtIndex", 20)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixChainIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveSubmixEffect(UObject* WorldContextObject, USoundSubmix* SoundSubmix, USoundEffectSubmixPreset* SubmixEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:RemoveSubmixEffect", 24)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPreset, USoundEffectSubmixPreset*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveSourceEffectFromPresetChain(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain, int32 EntryIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:RemoveSourceEffectFromPresetChain", 20)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetChain, USoundEffectSourcePresetChain*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EntryIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveMasterSubmixEffect(UObject* WorldContextObject, USoundEffectSubmixPreset* SubmixEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:RemoveMasterSubmixEffect", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPreset, USoundEffectSubmixPreset*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrimeSoundForPlayback(USoundWave* SoundWave, FScriptDelegate OnLoadCompletion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:PrimeSoundForPlayback", 24)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SoundWave, USoundWave*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OnLoadCompletion, FScriptDelegate, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrimeSoundCueForPlayback(USoundCue* SoundCue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:PrimeSoundCueForPlayback", 8)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SoundCue, USoundCue*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PauseRecordingOutput(UObject* WorldContextObject, USoundSubmix* SubmixToPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:PauseRecordingOutput", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixToPause, USoundSubmix*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static TArray<FSoundSubmixSpectralAnalysisBandSettings> MakePresetSpectralAnalysisBandSettings(EAudioSpectrumBandPresetType InBandPresetType, int32 InNumBands, int32 InAttackTimeMsec, int32 InReleaseTimeMsec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:MakePresetSpectralAnalysisBandSettings", 32)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InBandPresetType, EAudioSpectrumBandPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNumBands, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InAttackTimeMsec, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InReleaseTimeMsec, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSoundSubmixSpectralAnalysisBandSettings>, 0x10)
        }
        static TArray<FSoundSubmixSpectralAnalysisBandSettings> MakeMusicalSpectralAnalysisBandSettings(int32 InNumSemitones, EMusicalNoteName InStartingMusicalNote, int32 InStartingOctave, int32 InAttackTimeMsec, int32 InReleaseTimeMsec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:MakeMusicalSpectralAnalysisBandSettings", 40)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InNumSemitones, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartingMusicalNote, EMusicalNoteName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartingOctave, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAttackTimeMsec, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InReleaseTimeMsec, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSoundSubmixSpectralAnalysisBandSettings>, 0x18)
        }
        static TArray<FSoundSubmixSpectralAnalysisBandSettings> MakeFullSpectrumSpectralAnalysisBandSettings(int32 InNumBands, float InMinimumFrequency, float InMaximumFrequency, int32 InAttackTimeMsec, int32 InReleaseTimeMsec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:MakeFullSpectrumSpectralAnalysisBandSettings", 40)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InNumBands, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMinimumFrequency, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InMaximumFrequency, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAttackTimeMsec, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InReleaseTimeMsec, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSoundSubmixSpectralAnalysisBandSettings>, 0x18)
        }
        static bool IsAudioBusActive(UObject* WorldContextObject, UAudioBus* AudioBus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:IsAudioBusActive", 17)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AudioBus, UAudioBus*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void GetPhaseForFrequencies(UObject* WorldContextObject, TArray<float>& Frequencies, TArray<float>& Phases, USoundSubmix* SubmixToAnalyze)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:GetPhaseForFrequencies", 48)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixToAnalyze, USoundSubmix*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Frequencies, TArray<float>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Phases, TArray<float>, 0x18)
        }
        static int32 GetNumberOfEntriesInSourceEffectChain(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:GetNumberOfEntriesInSourceEffectChain", 20)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetChain, USoundEffectSourcePresetChain*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static void GetMagnitudeForFrequencies(UObject* WorldContextObject, TArray<float>& Frequencies, TArray<float>& Magnitudes, USoundSubmix* SubmixToAnalyze)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:GetMagnitudeForFrequencies", 48)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixToAnalyze, USoundSubmix*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Frequencies, TArray<float>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Magnitudes, TArray<float>, 0x18)
        }
        static void ClearSubmixEffects(UObject* WorldContextObject, USoundSubmix* SoundSubmix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:ClearSubmixEffects", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearSubmixEffectChainOverride(UObject* WorldContextObject, USoundSubmix* SoundSubmix, float FadeTimeSec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:ClearSubmixEffectChainOverride", 20)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeTimeSec, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearMasterSubmixEffects(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:ClearMasterSubmixEffects", 8)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 AddSubmixEffect(UObject* WorldContextObject, USoundSubmix* SoundSubmix, USoundEffectSubmixPreset* SubmixEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:AddSubmixEffect", 28)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundSubmix, USoundSubmix*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPreset, USoundEffectSubmixPreset*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static void AddSourceEffectToPresetChain(UObject* WorldContextObject, USoundEffectSourcePresetChain* PresetChain, FSourceEffectChainEntry Entry)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:AddSourceEffectToPresetChain", 32)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetChain, USoundEffectSourcePresetChain*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(USoundEffectSourcePreset*, Entry.Preset, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Entry.bBypass, 0x10, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddMasterSubmixEffect(UObject* WorldContextObject, USoundEffectSubmixPreset* SubmixEffectPreset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.AudioMixerBlueprintLibrary:AddMasterSubmixEffect", 16)
            UE_SET_STATIC_SELF("/Script/AudioMixer.Default__AudioMixerBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubmixEffectPreset, USoundEffectSubmixPreset*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
