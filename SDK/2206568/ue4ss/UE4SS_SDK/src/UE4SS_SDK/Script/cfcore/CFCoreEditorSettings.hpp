#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsAnalytics.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsLogger.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsPremiumMods.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsThrottling.hpp>
#include <UE4SS_SDK/Script/cfcore/EModsDirectoryMode.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreEditorSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString defaultLanguage{}; // 0x28
        int64 gameId{}; // 0x38
        FString apiKey{}; // 0x40
        int32 maxConcurrentInstallations{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        FString modsDirectory{}; // 0x58
        EModsDirectoryMode modsDirectoryMode{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69
        FString userDataDirectory{}; // 0x70
        bool IsServer{}; // 0x80
        bool isServerPcOnly{}; // 0x81
        uint8 padding_3[0x6]{}; // 0x82
        FCFCoreSettingsThrottling throttling{}; // 0x88
        FCFCoreSettingsPremiumMods premiumMods{}; // 0x90
        FCFCoreSettingsLogger logger{}; // 0xA0
        uint8 padding_4[0x4]{}; // 0xAC
        TSet<int64> dynamicContentCategoryIds{}; // 0xB0
        FCFCoreSettingsAnalytics Analytics{}; // 0x100
        uint8 padding_5[0x6]{}; // 0x102

        // Functions.
    };


}
