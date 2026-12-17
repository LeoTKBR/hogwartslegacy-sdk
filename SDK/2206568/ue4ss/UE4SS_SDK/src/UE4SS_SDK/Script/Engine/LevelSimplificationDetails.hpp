#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialProxySettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x134 (unaligned: 0x134, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLevelSimplificationDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x134;
        }

        FLevelSimplificationDetails& operator=(const FLevelSimplificationDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bCreatePackagePerAsset{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float DetailsPercentage{}; // 0x4
        int32 ScreenSize{}; // 0x8
        bool bProcessLandscapeOnly{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        FMaterialProxySettings StaticMeshMaterialSettings{}; // 0x10
        bool bOverrideLandscapeExportLOD{}; // 0x98
        uint8 padding_3[0x3]{}; // 0x99
        int32 LandscapeExportLOD{}; // 0x9C
        FMaterialProxySettings LandscapeMaterialSettings{}; // 0xA0
        bool bBakeFoliageToLandscape{}; // 0x128
        bool bBakeGrassToLandscape{}; // 0x129
        bool bProcessLightingOnly{}; // 0x12A
        bool bwIncludeFoliageMeshes{}; // 0x12B
        bool bGenerateMeshNormalMap{}; // 0x12C
        bool bGenerateMeshMetallicMap{}; // 0x12D
        bool bGenerateMeshRoughnessMap{}; // 0x12E
        bool bGenerateMeshSpecularMap{}; // 0x12F
        bool bGenerateLandscapeNormalMap{}; // 0x130
        bool bGenerateLandscapeMetallicMap{}; // 0x131
        bool bGenerateLandscapeRoughnessMap{}; // 0x132
        bool bGenerateLandscapeSpecularMap{}; // 0x133

        // Functions.
    };


}
