#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ERevolvePropertiesCapFillMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ERevolvePropertiesPolygroupMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ERevolvePropertiesQuadSplit.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API URevolveProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        double RevolutionDegrees{}; // 0x60
        double RevolutionDegreesOffset{}; // 0x68
        int32 Steps{}; // 0x70
        bool bReverseRevolutionDirection{}; // 0x74
        bool bFlipMesh{}; // 0x75
        bool bProfileIsCrossSectionOfSide{}; // 0x76
        ERevolvePropertiesPolygroupMode PolygroupMode{}; // 0x77
        ERevolvePropertiesQuadSplit QuadSplitMode{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79
        double DiagonalProportionTolerance{}; // 0x80
        ERevolvePropertiesCapFillMode CapFillMode{}; // 0x88
        bool bWeldFullRevolution{}; // 0x89
        bool bWeldVertsOnAxis{}; // 0x8A
        uint8 padding_2[0x5]{}; // 0x8B
        double AxisWeldTolerance{}; // 0x90
        bool bSharpNormals{}; // 0x98
        uint8 padding_3[0x7]{}; // 0x99
        double SharpNormalAngleTolerance{}; // 0xA0
        bool bFlipVs{}; // 0xA8
        bool bUVsSkipFullyWeldedEdges{}; // 0xA9
        uint8 padding_4[0x6]{}; // 0xAA

        // Functions.
    };


}
