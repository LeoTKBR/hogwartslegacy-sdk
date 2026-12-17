#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshInspectorProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bWireframe{}; // 0x60
        bool bBoundaryEdges{}; // 0x61
        bool bBowtieVertices{}; // 0x62
        bool bPolygonBorders{}; // 0x63
        bool bUVSeams{}; // 0x64
        bool bUVBowties{}; // 0x65
        bool bNormalSeams{}; // 0x66
        bool bNormalVectors{}; // 0x67
        bool bTangentVectors{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        float NormalLength{}; // 0x6C
        float TangentLength{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74

        // Functions.
    };


}
