#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveTool.hpp>

namespace WSDK
{
    class UConstructionPlaneMechanic;
    class UCurveControlPointsMechanic;
    class UMeshOpPreviewWithBackgroundCompute;
    class UNewMeshMaterialProperties;
    class URevolveToolProperties;

    // Super Size: 0x80
    // Size: 0x120 (unaligned: 0x120, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UDrawAndRevolveTool : public WSDK::UInteractiveTool
    {
    public:
        // Properties.
        uint8 padding_1[0x78]{}; // 0x80
        UCurveControlPointsMechanic* ControlPointsMechanic{}; // 0xF8
        UConstructionPlaneMechanic* PlaneMechanic{}; // 0x100
        URevolveToolProperties* Settings{}; // 0x108
        UNewMeshMaterialProperties* MaterialProperties{}; // 0x110
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0x118

        // Functions.
    };


}
