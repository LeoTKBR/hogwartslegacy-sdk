#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommonInitializationSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommunicationSettingsWithSystemInitialization.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkXboxOneGDKAdvancedInitializationSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkXboxOneGDKApuHeapInitializationSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkXboxOneGDKInitializationSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FAkCommonInitializationSettings CommonSettings{}; // 0x30
        FAkXboxOneGDKApuHeapInitializationSettings ApuHeapSettings{}; // 0x90
        FAkCommunicationSettingsWithSystemInitialization CommunicationSettings{}; // 0x98
        FAkXboxOneGDKAdvancedInitializationSettings AdvancedSettings{}; // 0xC0
        uint8 padding_2[0x4]{}; // 0xF4

        // Functions.
        void MigrateMultiCoreRendering(bool NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkXboxOneGDKInitializationSettings:MigrateMultiCoreRendering", 1)
            UE_COPY_PROPERTY_CUSTOM(NewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
