#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkSettingsPerUser : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FDirectoryPath WwiseWindowsInstallationPath{}; // 0x28
        FFilePath WwiseMacInstallationPath{}; // 0x38
        bool EnableAutomaticAssetSynchronization{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49
        FString WaapiIPAddress{}; // 0x50
        uint32 WaapiPort{}; // 0x60
        bool bAutoConnectToWAAPI{}; // 0x64
        bool AutoSyncSelection{}; // 0x65
        bool SuppressWwiseProjectPathWarnings{}; // 0x66
        bool SoundDataGenerationSkipLanguage{}; // 0x67
        uint8 padding_2[0x18]{}; // 0x68

        // Functions.
    };


}
