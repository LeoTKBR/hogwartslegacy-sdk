#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommonInitializationSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommunicationSettingsWithSystemInitialization.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkPS5AdvancedInitializationSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkPS5InitializationSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FAkCommonInitializationSettings CommonSettings{}; // 0x30
        FAkCommunicationSettingsWithSystemInitialization CommunicationSettings{}; // 0x90
        FAkPS5AdvancedInitializationSettings AdvancedSettings{}; // 0xB8
        uint8 padding_2[0x4]{}; // 0xEC

        // Functions.
    };


}
