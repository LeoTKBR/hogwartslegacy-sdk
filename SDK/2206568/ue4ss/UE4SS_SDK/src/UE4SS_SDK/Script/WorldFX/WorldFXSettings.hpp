#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPerWorldSettings.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPresets.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FWorldFXPerWorldSettings Defaults{}; // 0x30
        TMap<FName, FWorldFXPerWorldSettings> PerWorldDefaults{}; // 0x50
        FWorldFXPresets Presets{}; // 0xA0

        // Functions.
    };


}
