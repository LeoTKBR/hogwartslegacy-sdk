#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/ModelingOperators/ENormalCalculationMethod.hpp>
#include <UE4SS_SDK/Script/ModelingOperators/ESplitNormalMethod.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditNormalsToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bRecomputeNormals{}; // 0x60
        ENormalCalculationMethod NormalCalculationMethod{}; // 0x61
        bool bFixInconsistentNormals{}; // 0x62
        bool bInvertNormals{}; // 0x63
        ESplitNormalMethod SplitNormalMethod{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        float SharpEdgeAngleThreshold{}; // 0x68
        bool bAllowSharpVertices{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D

        // Functions.
    };


}
