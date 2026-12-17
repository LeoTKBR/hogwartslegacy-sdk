#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMiniMapLevels.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMountAreaSettingsDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<TEnumAsByte<EMiniMapLevels::Type>> AllowedMapRegions{}; // 0x30
        TArray<FString> AllowedDungeons{}; // 0x40

        // Functions.
    };


}
