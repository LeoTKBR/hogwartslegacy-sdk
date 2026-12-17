#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSetup.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormSurfaceParams.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceCharacterFXSettings.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AWeatherAnimationBlueprint;
    class AWeatherCoverageBlueprint;

    // Super Size: 0x30
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherSurfaceDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FWeatherDecalSetup Decal{}; // 0x30
        TSubclassOf<AWeatherAnimationBlueprint> BPWeatherAnimationClass{}; // 0x50
        TSubclassOf<AWeatherCoverageBlueprint> BPWeatherCoverageClass{}; // 0x58
        FWeatherStormSurfaceParams SurfaceParameters{}; // 0x60
        FName PermuterName{}; // 0xD0
        float SwapRadius{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xDC
        FWeatherSurfaceCharacterFXSettings CharacterFX{}; // 0xE0
        bool bDoWeatherSwap{}; // 0x180
        uint8 padding_2[0x7]{}; // 0x181

        // Functions.
    };


}
