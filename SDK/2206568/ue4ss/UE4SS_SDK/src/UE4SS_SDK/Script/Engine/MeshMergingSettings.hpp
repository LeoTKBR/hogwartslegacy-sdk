#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMeshLODSelectionType.hpp>
#include <UE4SS_SDK/Script/Engine/EUVOutput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialProxySettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMeshMergingSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMeshMergingSettings& operator=(const FMeshMergingSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TargetLightMapResolution{}; // 0x0
        EUVOutput OutputUVs[8]{}; // 0x4
        FMaterialProxySettings MaterialSettings{}; // 0xC
        int32 GutterSize{}; // 0x94
        int32 SpecificLOD{}; // 0x98
        EMeshLODSelectionType LODSelectionType{}; // 0x9C
        uint8 bGenerateLightMapUV : 1{}; // 0x9D (0x1)
        uint8 bComputedLightMapResolution : 1{}; // 0x9D (0x2)
        uint8 bPivotPointAtZero : 1{}; // 0x9D (0x4)
        uint8 bMergePhysicsData : 1{}; // 0x9D (0x8)
        uint8 bMergeMaterials : 1{}; // 0x9D (0x10)
        uint8 bCreateMergedMaterial : 1{}; // 0x9D (0x20)
        uint8 bBakeVertexDataToMesh : 1{}; // 0x9D (0x40)
        uint8 bUseVertexDataForBakingMaterial : 1{}; // 0x9D (0x80)
        uint8 bUseTextureBinning : 1{}; // 0x9E (0x1)
        uint8 bReuseMeshLightmapUVs : 1{}; // 0x9E (0x2)
        uint8 bMergeEquivalentMaterials : 1{}; // 0x9E (0x4)
        uint8 bUseLandscapeCulling : 1{}; // 0x9E (0x8)
        uint8 bIncludeImposters : 1{}; // 0x9E (0x10)
        uint8 bAllowDistanceField : 1{}; // 0x9E (0x20)
        uint8 padding_1[0x1]{}; // 0x9F

        // Functions.
    };


}
