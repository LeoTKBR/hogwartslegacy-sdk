#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAdvancedInitializationSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAudioSession.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommonInitializationSettingsWithSampleRate.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommunicationSettingsWithSystemInitialization.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkTVOSInitializationSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FAkCommonInitializationSettingsWithSampleRate CommonSettings{}; // 0x30
        FAkAudioSession AudioSession{}; // 0x98
        uint8 padding_2[0x4]{}; // 0xA4
        FAkCommunicationSettingsWithSystemInitialization CommunicationSettings{}; // 0xA8
        FAkAdvancedInitializationSettings AdvancedSettings{}; // 0xD0
        uint8 padding_3[0x4]{}; // 0xFC

        // Functions.
    };


}
