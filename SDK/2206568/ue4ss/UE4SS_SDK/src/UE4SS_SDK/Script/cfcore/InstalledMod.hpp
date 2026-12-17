#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/EInstalledModStatus.hpp>
#include <UE4SS_SDK/Script/cfcore/File.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x440 (unaligned: 0x440, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInstalledMod
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x440;
        }

        FInstalledMod& operator=(const FInstalledMod& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime dateInstalled{}; // 0x0
        FDateTime dateUpdated{}; // 0x8
        EInstalledModStatus status{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FString pathOnDisk{}; // 0x18
        bool Enabled{}; // 0x28
        uint8 padding_2[0x7]{}; // 0x29
        FCFCoreMod details{}; // 0x30
        FFile installedFile{}; // 0x228
        FFile latestUpdatedFile{}; // 0x330
        bool dynamicContent{}; // 0x438
        uint8 padding_3[0x7]{}; // 0x439

        // Functions.
    };


}
