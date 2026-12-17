#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingLevelName.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingPerLevelSettings.hpp>
#include <UE4SS_SDK/Script/LightCulling/SimpleBlobShadowDecalComponentMapper.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULightCullingSettings;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightCullingLevelSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        ULightCullingSettings* LevelDefaultSettings{}; // 0x30
        TArray<FLightCullingPerLevelSettings> LevelSettings{}; // 0x38
        TArray<FLightCullingLevelName> DisableLevels{}; // 0x48
        TArray<FName> DisableProceduralLevels{}; // 0x58
        FSimpleBlobShadowDecalComponentMapper SimpleBlobShadowDecalComponentMapper{}; // 0x68

        // Functions.
    };


}
