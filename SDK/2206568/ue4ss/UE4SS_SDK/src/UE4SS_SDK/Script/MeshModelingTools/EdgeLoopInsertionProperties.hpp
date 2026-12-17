#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EEdgeLoopInsertionMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EEdgeLoopPositioningMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UEdgeLoopInsertionProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EEdgeLoopPositioningMode PositionMode{}; // 0x60
        EEdgeLoopInsertionMode InsertionMode{}; // 0x64
        int32 NumLoops{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C
        double ProportionOffset{}; // 0x70
        double DistanceOffset{}; // 0x78
        bool bInteractive{}; // 0x80
        bool bFlipOffsetDirection{}; // 0x81
        bool bWireframe{}; // 0x82
        uint8 padding_2[0x5]{}; // 0x83
        double VertexTolerance{}; // 0x88

        // Functions.
    };


}
