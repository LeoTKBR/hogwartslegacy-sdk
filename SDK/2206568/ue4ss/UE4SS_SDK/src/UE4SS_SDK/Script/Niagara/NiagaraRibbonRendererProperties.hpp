#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRibbonDrawDirection.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRibbonFacingMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRibbonShapeMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRibbonTessellationMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraMaterialAttributeBinding.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraRendererProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraRibbonShapeCustomVertex.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraRibbonUVSettings.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableAttributeBinding.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x78
    // Size: 0x860 (unaligned: 0x860, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraRibbonRendererProperties : public WSDK::UNiagaraRendererProperties
    {
    public:
        // Properties.
        UMaterialInterface* Material{}; // 0x78
        FNiagaraUserParameterBinding MaterialUserParamBinding{}; // 0x80
        ENiagaraRibbonFacingMode FacingMode{}; // 0xA0
        uint8 padding_1[0x3]{}; // 0xA1
        int32 VertsPerParticle{}; // 0xA4
        FNiagaraRibbonUVSettings UV0Settings{}; // 0xA8
        FNiagaraRibbonUVSettings UV1Settings{}; // 0xCC
        ENiagaraRibbonDrawDirection DrawDirection{}; // 0xF0
        ENiagaraRibbonShapeMode Shape{}; // 0xF1
        bool bEnableAccurateGeometry{}; // 0xF2
        uint8 padding_2[0x1]{}; // 0xF3
        int32 WidthSegmentationCount{}; // 0xF4
        int32 MultiPlaneCount{}; // 0xF8
        int32 TubeSubdivisions{}; // 0xFC
        TArray<FNiagaraRibbonShapeCustomVertex> CustomVertices{}; // 0x100
        float CurveTension{}; // 0x110
        ENiagaraRibbonTessellationMode TessellationMode{}; // 0x114
        uint8 padding_3[0x3]{}; // 0x115
        int32 TessellationFactor{}; // 0x118
        bool bUseConstantFactor{}; // 0x11C
        uint8 padding_4[0x3]{}; // 0x11D
        float TessellationAngle{}; // 0x120
        bool bScreenSpaceTessellation{}; // 0x124
        uint8 padding_5[0x3]{}; // 0x125
        FNiagaraVariableAttributeBinding PositionBinding{}; // 0x128
        FNiagaraVariableAttributeBinding ColorBinding{}; // 0x180
        FNiagaraVariableAttributeBinding VelocityBinding{}; // 0x1D8
        FNiagaraVariableAttributeBinding NormalizedAgeBinding{}; // 0x230
        FNiagaraVariableAttributeBinding RibbonTwistBinding{}; // 0x288
        FNiagaraVariableAttributeBinding RibbonWidthBinding{}; // 0x2E0
        FNiagaraVariableAttributeBinding RibbonFacingBinding{}; // 0x338
        FNiagaraVariableAttributeBinding RibbonIdBinding{}; // 0x390
        FNiagaraVariableAttributeBinding RibbonLinkOrderBinding{}; // 0x3E8
        FNiagaraVariableAttributeBinding MaterialRandomBinding{}; // 0x440
        FNiagaraVariableAttributeBinding DynamicMaterialBinding{}; // 0x498
        FNiagaraVariableAttributeBinding DynamicMaterial1Binding{}; // 0x4F0
        FNiagaraVariableAttributeBinding DynamicMaterial2Binding{}; // 0x548
        FNiagaraVariableAttributeBinding DynamicMaterial3Binding{}; // 0x5A0
        FNiagaraVariableAttributeBinding RibbonUVDistance{}; // 0x5F8
        FNiagaraVariableAttributeBinding U0OverrideBinding{}; // 0x650
        FNiagaraVariableAttributeBinding V0RangeOverrideBinding{}; // 0x6A8
        FNiagaraVariableAttributeBinding U1OverrideBinding{}; // 0x700
        FNiagaraVariableAttributeBinding V1RangeOverrideBinding{}; // 0x758
        TArray<FNiagaraMaterialAttributeBinding> MaterialParameterBindings{}; // 0x7B0
        uint8 padding_6[0xA0]{}; // 0x7C0

        // Functions.
    };


}
