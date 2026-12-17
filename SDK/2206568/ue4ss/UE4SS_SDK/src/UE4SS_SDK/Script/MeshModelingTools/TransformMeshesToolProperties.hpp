#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ETransformMeshesSnapDragRotationMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ETransformMeshesSnapDragSource.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ETransformMeshesTransformMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransformMeshesToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        ETransformMeshesTransformMode TransformMode{}; // 0x60
        bool bSetPivot{}; // 0x61
        bool bEnableSnapDragging{}; // 0x62
        ETransformMeshesSnapDragSource SnapDragSource{}; // 0x63
        ETransformMeshesSnapDragRotationMode RotationMode{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65

        // Functions.
    };


}
