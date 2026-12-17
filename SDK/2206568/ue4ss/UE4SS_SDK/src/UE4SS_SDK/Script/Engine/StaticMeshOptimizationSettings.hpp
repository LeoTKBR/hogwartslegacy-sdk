#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EOptimizationType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStaticMeshOptimizationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FStaticMeshOptimizationSettings& operator=(const FStaticMeshOptimizationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EOptimizationType> ReductionMethod{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float NumOfTrianglesPercentage{}; // 0x4
        float MaxDeviationPercentage{}; // 0x8
        float WeldingThreshold{}; // 0xC
        bool bRecalcNormals{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        float NormalsThreshold{}; // 0x14
        uint8 SilhouetteImportance{}; // 0x18
        uint8 TextureImportance{}; // 0x19
        uint8 ShadingImportance{}; // 0x1A
        uint8 padding_3[0x1]{}; // 0x1B

        // Functions.
    };


}
