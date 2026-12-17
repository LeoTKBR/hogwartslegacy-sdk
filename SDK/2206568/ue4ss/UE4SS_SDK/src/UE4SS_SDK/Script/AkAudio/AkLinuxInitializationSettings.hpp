#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAdvancedInitializationSettingsWithMultiCoreRendering.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommonInitializationSettingsWithSampleRate.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommunicationSettingsWithSystemInitialization.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkLinuxInitializationSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FAkCommonInitializationSettingsWithSampleRate CommonSettings{}; // 0x30
        FAkCommunicationSettingsWithSystemInitialization CommunicationSettings{}; // 0x98
        FAkAdvancedInitializationSettingsWithMultiCoreRendering AdvancedSettings{}; // 0xC0

        // Functions.
        void MigrateMultiCoreRendering(bool NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkLinuxInitializationSettings:MigrateMultiCoreRendering", 1)
            UE_COPY_PROPERTY_CUSTOM(NewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
