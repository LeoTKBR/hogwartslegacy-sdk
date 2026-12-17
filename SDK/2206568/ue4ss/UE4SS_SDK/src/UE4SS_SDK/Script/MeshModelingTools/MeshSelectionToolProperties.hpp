#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMeshFacesColorMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMeshSelectionToolPrimaryMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshSelectionToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EMeshSelectionToolPrimaryMode SelectionMode{}; // 0x60
        float AngleTolerance{}; // 0x64
        bool bHitBackFaces{}; // 0x68
        bool bShowWireframe{}; // 0x69
        uint8 padding_1[0x2]{}; // 0x6A
        EMeshFacesColorMode FaceColorMode{}; // 0x6C

        // Functions.
    };


}
