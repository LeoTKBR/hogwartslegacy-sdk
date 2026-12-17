#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshBoundaryToolBase.hpp>

namespace WSDK
{
    class UConstructionPlaneMechanic;
    class UMeshOpPreviewWithBackgroundCompute;
    class UNewMeshMaterialProperties;
    class URevolveBoundaryToolProperties;

    // Super Size: 0x150
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API URevolveBoundaryTool : public WSDK::UMeshBoundaryToolBase
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x150
        URevolveBoundaryToolProperties* Settings{}; // 0x160
        UNewMeshMaterialProperties* MaterialProperties{}; // 0x168
        UConstructionPlaneMechanic* PlaneMechanic{}; // 0x170
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0x178
        uint8 padding_2[0x30]{}; // 0x180

        // Functions.
    };


}
