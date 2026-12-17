#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineCommandLineEncoderSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FString ExecutablePath{}; // 0x38
        FText CodecHelpText{}; // 0x48
        FString VideoCodec{}; // 0x60
        FString AudioCodec{}; // 0x70
        FString OutputFileExtension{}; // 0x80
        FString CommandLineFormat{}; // 0x90
        FString VideoInputStringFormat{}; // 0xA0
        FString AudioInputStringFormat{}; // 0xB0
        FString EncodeSettings_Low{}; // 0xC0
        FString EncodeSettings_Med{}; // 0xD0
        FString EncodeSettings_High{}; // 0xE0
        FString EncodeSettings_Epic{}; // 0xF0

        // Functions.
    };


}
