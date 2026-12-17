#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommonInitializationSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommunicationSettingsWithSystemInitialization.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkXSXAdvancedInitializationSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkXSXApuHeapInitializationSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkXSXInitializationSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FAkCommonInitializationSettings CommonSettings{}; // 0x30
        FAkXSXApuHeapInitializationSettings ApuHeapSettings{}; // 0x90
        FAkCommunicationSettingsWithSystemInitialization CommunicationSettings{}; // 0x98
        FAkXSXAdvancedInitializationSettings AdvancedSettings{}; // 0xC0
        uint8 padding_2[0x4]{}; // 0xFC

        // Functions.
        void MigrateMultiCoreRendering(bool NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkXSXInitializationSettings:MigrateMultiCoreRendering", 1)
            UE_COPY_PROPERTY_CUSTOM(NewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
