#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticComponentMaskParameter.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMaterialLayersParameter.hpp>
#include <UE4SS_SDK/Script/Engine/StaticSwitchParameter.hpp>
#include <UE4SS_SDK/Script/Engine/StaticTerrainLayerWeightParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStaticParameterSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FStaticParameterSet& operator=(const FStaticParameterSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FStaticSwitchParameter> StaticSwitchParameters{}; // 0x0
        TArray<FStaticComponentMaskParameter> StaticComponentMaskParameters{}; // 0x10
        TArray<FStaticTerrainLayerWeightParameter> TerrainLayerWeightParameters{}; // 0x20
        TArray<FStaticMaterialLayersParameter> MaterialLayersParameters{}; // 0x30

        // Functions.
    };


}
