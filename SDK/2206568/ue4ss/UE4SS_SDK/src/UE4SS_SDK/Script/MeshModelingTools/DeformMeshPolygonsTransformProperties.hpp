#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EGroupTopologyDeformationStrategy.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EQuickTransformerMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EWeightScheme.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UDeformMeshPolygonsTransformProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EGroupTopologyDeformationStrategy DeformationStrategy{}; // 0x60
        EQuickTransformerMode TransformMode{}; // 0x61
        bool bSelectFaces{}; // 0x62
        bool bSelectEdges{}; // 0x63
        bool bSelectVertices{}; // 0x64
        bool bSnapToWorldGrid{}; // 0x65
        bool bShowWireframe{}; // 0x66
        uint8 padding_1[0x1]{}; // 0x67
        EWeightScheme SelectedWeightScheme{}; // 0x68
        uint8 padding_2[0x4]{}; // 0x6C
        double HandleWeight{}; // 0x70
        bool bPostFixHandles{}; // 0x78
        uint8 padding_3[0x7]{}; // 0x79

        // Functions.
    };


}
