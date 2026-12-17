#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionCustomOutput.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionVolumetricAdvancedMaterialOutput : public WSDK::UMaterialExpressionCustomOutput
    {
    public:
        // Properties.
        FExpressionInput PhaseG{}; // 0x40
        FExpressionInput PhaseG2{}; // 0x54
        FExpressionInput PhaseBlend{}; // 0x68
        FExpressionInput MultiScatteringContribution{}; // 0x7C
        FExpressionInput MultiScatteringOcclusion{}; // 0x90
        FExpressionInput MultiScatteringEccentricity{}; // 0xA4
        FExpressionInput ConservativeDensity{}; // 0xB8
        float ConstPhaseG{}; // 0xCC
        float ConstPhaseG2{}; // 0xD0
        float ConstPhaseBlend{}; // 0xD4
        bool PerSamplePhaseEvaluation{}; // 0xD8
        uint8 padding_1[0x3]{}; // 0xD9
        uint32 MultiScatteringApproximationOctaveCount{}; // 0xDC
        float ConstMultiScatteringContribution{}; // 0xE0
        float ConstMultiScatteringOcclusion{}; // 0xE4
        float ConstMultiScatteringEccentricity{}; // 0xE8
        bool bGroundContribution{}; // 0xEC
        bool bGrayScaleMaterial{}; // 0xED
        bool bRayMarchVolumeShadow{}; // 0xEE
        uint8 padding_2[0x1]{}; // 0xEF

        // Functions.
    };


}
