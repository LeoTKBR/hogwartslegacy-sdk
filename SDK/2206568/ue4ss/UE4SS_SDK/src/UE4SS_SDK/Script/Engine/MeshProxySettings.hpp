#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/ELandscapeCullingPrecision.hpp>
#include <UE4SS_SDK/Script/Engine/EProxyNormalComputationMethod.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialProxySettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMeshProxySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FMeshProxySettings& operator=(const FMeshProxySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ScreenSize{}; // 0x0
        float VoxelSize{}; // 0x4
        FMaterialProxySettings MaterialSettings{}; // 0x8
        float MergeDistance{}; // 0x90
        FColor UnresolvedGeometryColor{}; // 0x94
        float MaxRayCastDist{}; // 0x98
        float HardAngleThreshold{}; // 0x9C
        int32 LightMapResolution{}; // 0xA0
        TEnumAsByte<EProxyNormalComputationMethod::Type> NormalCalculationMethod{}; // 0xA4
        TEnumAsByte<ELandscapeCullingPrecision::Type> LandscapeCullingPrecision{}; // 0xA5
        uint8 bCalculateCorrectLODModel : 1{}; // 0xA6 (0x1)
        uint8 bOverrideVoxelSize : 1{}; // 0xA6 (0x2)
        uint8 bOverrideTransferDistance : 1{}; // 0xA6 (0x4)
        uint8 bUseHardAngleThreshold : 1{}; // 0xA6 (0x8)
        uint8 bComputeLightMapResolution : 1{}; // 0xA6 (0x10)
        uint8 bRecalculateNormals : 1{}; // 0xA6 (0x20)
        uint8 bUseLandscapeCulling : 1{}; // 0xA6 (0x40)
        uint8 bAllowAdjacency : 1{}; // 0xA6 (0x80)
        uint8 bAllowDistanceField : 1{}; // 0xA7 (0x1)
        uint8 bReuseMeshLightmapUVs : 1{}; // 0xA7 (0x2)
        uint8 bCreateCollision : 1{}; // 0xA7 (0x4)
        uint8 bAllowVertexColors : 1{}; // 0xA7 (0x8)
        uint8 bGenerateLightmapUVs : 1{}; // 0xA7 (0x10)
        uint8 padding_1 : 1{}; // 0xA7 (0x20)
        uint8 padding_2 : 1{}; // 0xA7 (0x40)
        uint8 padding_3 : 1{}; // 0xA7 (0x80)
        int32 wLODNumber{}; // 0xA8
        bool bwIncludeFoliageMeshes{}; // 0xAC
        uint8 padding_4[0x3]{}; // 0xAD

        // Functions.
    };


}
