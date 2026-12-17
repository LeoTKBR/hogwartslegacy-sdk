#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsAnalytics.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsLogger.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsPremiumMods.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettingsThrottling.hpp>
#include <UE4SS_SDK/Script/cfcore/EModsDirectoryMode.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCFCoreSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FCFCoreSettings& operator=(const FCFCoreSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString defaultLanguage{}; // 0x0
        int64 gameId{}; // 0x10
        FString apiKey{}; // 0x18
        int32 maxConcurrentInstallations{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FString modsDirectory{}; // 0x30
        EModsDirectoryMode modsDirectoryMode{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41
        FString userDataDirectory{}; // 0x48
        bool IsServer{}; // 0x58
        bool isServerPcOnly{}; // 0x59
        uint8 padding_3[0x6]{}; // 0x5A
        FCFCoreSettingsThrottling throttling{}; // 0x60
        FCFCoreSettingsPremiumMods premiumMods{}; // 0x68
        FCFCoreSettingsLogger logger{}; // 0x78
        uint8 padding_4[0x4]{}; // 0x84
        TSet<int64> dynamicContentCategoryIds{}; // 0x88
        FCFCoreSettingsAnalytics Analytics{}; // 0xD8
        uint8 padding_5[0x6]{}; // 0xDA

        // Functions.
    };


}
