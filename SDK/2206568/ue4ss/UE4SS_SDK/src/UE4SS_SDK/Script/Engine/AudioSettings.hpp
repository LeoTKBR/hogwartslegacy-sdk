#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/AudioQualitySettings.hpp>
#include <UE4SS_SDK/Script/Engine/DefaultAudioBusSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EMonoChannelUpmixMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EPanningMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EVoiceSampleRate.hpp>
#include <UE4SS_SDK/Script/Engine/SoundDebugEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USoundClass;
    class USoundConcurrency;

    // Super Size: 0x38
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UAudioSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FSoftObjectPath DefaultSoundClassName{}; // 0x38
        FSoftObjectPath DefaultMediaSoundClassName{}; // 0x50
        FSoftObjectPath DefaultSoundConcurrencyName{}; // 0x68
        FSoftObjectPath DefaultBaseSoundMix{}; // 0x80
        FSoftObjectPath VoiPSoundClass{}; // 0x98
        FSoftObjectPath MasterSubmix{}; // 0xB0
        FSoftObjectPath BaseDefaultSubmix{}; // 0xC8
        FSoftObjectPath ReverbSubmix{}; // 0xE0
        FSoftObjectPath EQSubmix{}; // 0xF8
        EVoiceSampleRate VoiPSampleRate{}; // 0x110
        float DefaultReverbSendLevel{}; // 0x114
        int32 MaximumConcurrentStreams{}; // 0x118
        float GlobalMinPitchScale{}; // 0x11C
        float GlobalMaxPitchScale{}; // 0x120
        uint8 padding_1[0x4]{}; // 0x124
        TArray<FAudioQualitySettings> QualityLevels{}; // 0x128
        uint8 bAllowPlayWhenSilent : 1{}; // 0x138 (0x1)
        uint8 bDisableMasterEQ : 1{}; // 0x138 (0x2)
        uint8 bAllowCenterChannel3DPanning : 1{}; // 0x138 (0x4)
        uint8 padding_2 : 1{}; // 0x138 (0x8)
        uint8 padding_3 : 1{}; // 0x138 (0x10)
        uint8 padding_4 : 1{}; // 0x138 (0x20)
        uint8 padding_5 : 1{}; // 0x138 (0x40)
        uint8 padding_6 : 1{}; // 0x138 (0x80)
        uint8 padding_7[0x3]{}; // 0x139
        uint32 NumStoppingSources{}; // 0x13C
        EPanningMethod PanningMethod{}; // 0x140
        EMonoChannelUpmixMethod MonoChannelUpmixMethod{}; // 0x141
        uint8 padding_8[0x6]{}; // 0x142
        FString DialogueFilenameFormat{}; // 0x148
        TArray<FSoundDebugEntry> DebugSounds{}; // 0x158
        TArray<FDefaultAudioBusSettings> DefaultAudioBuses{}; // 0x168
        USoundClass* DefaultSoundClass{}; // 0x178
        USoundClass* DefaultMediaSoundClass{}; // 0x180
        USoundConcurrency* DefaultSoundConcurrency{}; // 0x188
        uint8 padding_9[0x8]{}; // 0x190

        // Functions.
    };


}
