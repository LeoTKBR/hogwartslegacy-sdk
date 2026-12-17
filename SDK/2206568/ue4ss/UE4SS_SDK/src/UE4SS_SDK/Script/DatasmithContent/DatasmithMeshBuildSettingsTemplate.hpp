#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDatasmithMeshBuildSettingsTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDatasmithMeshBuildSettingsTemplate& operator=(const FDatasmithMeshBuildSettingsTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bUseMikkTSpace : 1{}; // 0x0 (0x1)
        uint8 bRecomputeNormals : 1{}; // 0x0 (0x2)
        uint8 bRecomputeTangents : 1{}; // 0x0 (0x4)
        uint8 bRemoveDegenerates : 1{}; // 0x0 (0x8)
        uint8 bBuildAdjacencyBuffer : 1{}; // 0x0 (0x10)
        uint8 bUseHighPrecisionTangentBasis : 1{}; // 0x0 (0x20)
        uint8 bUseFullPrecisionUVs : 1{}; // 0x0 (0x40)
        uint8 bGenerateLightmapUVs : 1{}; // 0x0 (0x80)
        uint8 padding_1[0x3]{}; // 0x1
        int32 MinLightmapResolution{}; // 0x4
        int32 SrcLightmapIndex{}; // 0x8
        int32 DstLightmapIndex{}; // 0xC

        // Functions.
    };


}
