#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/ImpactEffectData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UWeatherRemapBase;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USurfaceImpactTypeData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UWeatherRemapBase*> WeatherRemap{}; // 0x30
        TMap<EImpactTypes, FImpactEffectData> ImpactTypeMap{}; // 0x40

        // Functions.
    };


}
