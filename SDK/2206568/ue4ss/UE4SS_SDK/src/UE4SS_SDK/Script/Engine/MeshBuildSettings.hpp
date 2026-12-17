#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMeshBuildSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMeshBuildSettings& operator=(const FMeshBuildSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bUseMikkTSpace : 1{}; // 0x0 (0x1)
        uint8 bRecomputeNormals : 1{}; // 0x0 (0x2)
        uint8 bRecomputeTangents : 1{}; // 0x0 (0x4)
        uint8 bComputeWeightedNormals : 1{}; // 0x0 (0x8)
        uint8 bRemoveDegenerates : 1{}; // 0x0 (0x10)
        uint8 bBuildAdjacencyBuffer : 1{}; // 0x0 (0x20)
        uint8 bBuildReversedIndexBuffer : 1{}; // 0x0 (0x40)
        uint8 bUseHighPrecisionTangentBasis : 1{}; // 0x0 (0x80)
        uint8 bUseFullPrecisionUVs : 1{}; // 0x1 (0x1)
        uint8 bGenerateLightmapUVs : 1{}; // 0x1 (0x2)
        uint8 bGenerateDistanceFieldAsIfTwoSided : 1{}; // 0x1 (0x4)
        uint8 bSupportFaceRemap : 1{}; // 0x1 (0x8)
        uint8 padding_1 : 1{}; // 0x1 (0x10)
        uint8 padding_2 : 1{}; // 0x1 (0x20)
        uint8 padding_3 : 1{}; // 0x1 (0x40)
        uint8 padding_4 : 1{}; // 0x1 (0x80)
        uint8 padding_5[0x2]{}; // 0x2
        int32 MinLightmapResolution{}; // 0x4
        int32 SrcLightmapIndex{}; // 0x8
        int32 DstLightmapIndex{}; // 0xC
        float BuildScale{}; // 0x10
        FVector BuildScale3D{}; // 0x14
        float DistanceFieldResolutionScale{}; // 0x20
        uint8 padding_6[0x4]{}; // 0x24
        UStaticMesh* DistanceFieldReplacementMesh{}; // 0x28

        // Functions.
    };


}
