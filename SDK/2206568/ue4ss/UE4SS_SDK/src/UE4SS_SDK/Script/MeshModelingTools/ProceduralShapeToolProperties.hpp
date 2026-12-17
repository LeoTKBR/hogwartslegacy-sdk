#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMakeMeshPivotLocation.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMakeMeshPlacementType.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMakeMeshPolygroupMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralShapeToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bInstanceIfPossible{}; // 0x60
        EMakeMeshPolygroupMode PolygroupMode{}; // 0x61
        EMakeMeshPlacementType PlaceMode{}; // 0x62
        bool bSnapToGrid{}; // 0x63
        EMakeMeshPivotLocation PivotLocation{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        float Rotation{}; // 0x68
        bool bAlignShapeToPlacementSurface{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D

        // Functions.
    };


}
