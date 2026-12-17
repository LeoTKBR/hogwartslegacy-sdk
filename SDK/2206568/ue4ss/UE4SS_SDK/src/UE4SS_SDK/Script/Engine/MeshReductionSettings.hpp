#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMeshFeatureImportance.hpp>
#include <UE4SS_SDK/Script/Engine/EStaticMeshReductionTerimationCriterion.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMeshReductionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMeshReductionSettings& operator=(const FMeshReductionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PercentTriangles{}; // 0x0
        float PercentVertices{}; // 0x4
        float MaxDeviation{}; // 0x8
        FPerPlatformInt ScreenSizeInPixels{}; // 0xC
        float PixelError{}; // 0x10
        float WeldingThreshold{}; // 0x14
        float HardAngleThreshold{}; // 0x18
        int32 BaseLODModel{}; // 0x1C
        TEnumAsByte<EMeshFeatureImportance::Type> SilhouetteImportance{}; // 0x20
        TEnumAsByte<EMeshFeatureImportance::Type> TextureImportance{}; // 0x21
        TEnumAsByte<EMeshFeatureImportance::Type> ShadingImportance{}; // 0x22
        uint8 bRecalculateNormals : 1{}; // 0x23 (0x1)
        uint8 bGenerateUniqueLightmapUVs : 1{}; // 0x23 (0x2)
        uint8 bKeepSymmetry : 1{}; // 0x23 (0x4)
        uint8 bVisibilityAided : 1{}; // 0x23 (0x8)
        uint8 bCullOccluded : 1{}; // 0x23 (0x10)
        uint8 padding_1 : 1{}; // 0x23 (0x20)
        uint8 padding_2 : 1{}; // 0x23 (0x40)
        uint8 padding_3 : 1{}; // 0x23 (0x80)
        EStaticMeshReductionTerimationCriterion TerminationCriterion{}; // 0x24
        TEnumAsByte<EMeshFeatureImportance::Type> VisibilityAggressiveness{}; // 0x25
        TEnumAsByte<EMeshFeatureImportance::Type> VertexColorImportance{}; // 0x26
        uint8 padding_4[0x1]{}; // 0x27

        // Functions.
    };


}
