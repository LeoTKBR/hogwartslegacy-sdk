#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraRendererProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableAttributeBinding.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraLightRendererProperties : public WSDK::UNiagaraRendererProperties
    {
    public:
        // Properties.
        uint8 bUseInverseSquaredFalloff : 1{}; // 0x78 (0x1)
        uint8 bAffectsVolumetricLighting : 1{}; // 0x78 (0x2)
        uint8 bAlphaScalesBrightness : 1{}; // 0x78 (0x4)
        uint8 padding_1 : 1{}; // 0x78 (0x8)
        uint8 padding_2 : 1{}; // 0x78 (0x10)
        uint8 padding_3 : 1{}; // 0x78 (0x20)
        uint8 padding_4 : 1{}; // 0x78 (0x40)
        uint8 padding_5 : 1{}; // 0x78 (0x80)
        uint8 padding_6[0x3]{}; // 0x79
        float RadiusScale{}; // 0x7C
        float MinDistance{}; // 0x80
        float DefaultExponent{}; // 0x84
        FVector ColorAdd{}; // 0x88
        int32 RendererVisibility{}; // 0x94
        FNiagaraVariableAttributeBinding LightRenderingEnabledBinding{}; // 0x98
        FNiagaraVariableAttributeBinding LightExponentBinding{}; // 0xF0
        FNiagaraVariableAttributeBinding PositionBinding{}; // 0x148
        FNiagaraVariableAttributeBinding ColorBinding{}; // 0x1A0
        FNiagaraVariableAttributeBinding RadiusBinding{}; // 0x1F8
        FNiagaraVariableAttributeBinding VolumetricScatteringBinding{}; // 0x250
        FNiagaraVariableAttributeBinding RendererVisibilityTagBinding{}; // 0x2A8
        uint8 padding_7[0x30]{}; // 0x300

        // Functions.
    };


}
