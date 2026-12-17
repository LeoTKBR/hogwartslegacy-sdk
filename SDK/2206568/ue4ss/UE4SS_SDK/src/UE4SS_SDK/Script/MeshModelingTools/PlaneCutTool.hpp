#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAcceptOutputProperties;
    class UDynamicMeshReplacementChangeTarget;
    class UMeshOpPreviewWithBackgroundCompute;
    class UPlaneCutToolProperties;
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0x90
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    class RC_UE4SS_SDK_API UPlaneCutTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        UPlaneCutToolProperties* BasicProperties{}; // 0x98
        UAcceptOutputProperties* AcceptProperties{}; // 0xA0
        FVector CutPlaneOrigin{}; // 0xA8
        uint8 padding_2[0xC]{}; // 0xB4
        FQuat CutPlaneOrientation{}; // 0xC0
        TArray<UMeshOpPreviewWithBackgroundCompute*> Previews{}; // 0xD0
        TArray<UDynamicMeshReplacementChangeTarget*> MeshesToCut{}; // 0xE0
        uint8 padding_3[0x58]{}; // 0xF0
        UTransformGizmo* PlaneTransformGizmo{}; // 0x148
        UTransformProxy* PlaneTransformProxy{}; // 0x150
        uint8 padding_4[0x8]{}; // 0x158

        // Functions.
        void Cut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.PlaneCutTool:Cut", 0)
            UE_CALL_FUNCTION()
        }
    };


}
