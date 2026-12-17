#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatInterval.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/Landscape/EGrassScaling.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGrassVariety
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FGrassVariety& operator=(const FGrassVariety& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* GrassMesh{}; // 0x0
        TArray<UMaterialInterface*> OverrideMaterials{}; // 0x8
        FPerPlatformFloat GrassDensity{}; // 0x18
        bool bUseGrid{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        float PlacementJitter{}; // 0x20
        FPerPlatformInt StartCullDistance{}; // 0x24
        FPerPlatformInt EndCullDistance{}; // 0x28
        int32 MinLOD{}; // 0x2C
        EGrassScaling Scaling{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        FFloatInterval ScaleX{}; // 0x34
        FFloatInterval ScaleY{}; // 0x3C
        FFloatInterval ScaleZ{}; // 0x44
        bool RandomRotation{}; // 0x4C
        bool AlignToSurface{}; // 0x4D
        bool bUseLandscapeLightmap{}; // 0x4E
        FLightingChannels LightingChannels{}; // 0x4F
        bool bReceivesDecals{}; // 0x50
        bool bReceivesWeatherDecals{}; // 0x51
        uint8 ReceivesWeatherDecalsMask{}; // 0x52
        bool bCastDynamicShadow{}; // 0x53
        bool bCastContactShadow{}; // 0x54
        uint8 padding_3[0x3]{}; // 0x55
        TMap<ESeasonEnum, TSoftObjectPtr<UStaticMesh>> OverrideMeshes{}; // 0x58
        TArray<TSoftObjectPtr<UMaterialInterface>> SpringOverrideMaterials{}; // 0xA8
        TArray<TSoftObjectPtr<UMaterialInterface>> SummerOverrideMaterials{}; // 0xB8
        TArray<TSoftObjectPtr<UMaterialInterface>> FallOverrideMaterials{}; // 0xC8
        TArray<TSoftObjectPtr<UMaterialInterface>> WinterOverrideMaterials{}; // 0xD8
        bool bKeepInstanceBufferCPUCopy{}; // 0xE8
        uint8 padding_4[0x7]{}; // 0xE9

        // Functions.
    };


}
