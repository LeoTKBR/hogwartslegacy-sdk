#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DistanceFogExtraVariables.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDistanceFog
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C0;
        }

        FDistanceFog& operator=(const FDistanceFog& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_FogColor : 1{}; // 0x0 (0x1)
        uint8 bOverride_StartDistance : 1{}; // 0x0 (0x2)
        uint8 bOverride_FullDistance : 1{}; // 0x0 (0x4)
        uint8 bOverride_CutoffDistance : 1{}; // 0x0 (0x8)
        uint8 bOverride_Thickness : 1{}; // 0x0 (0x10)
        uint8 bOverride_MaxFogOpacityPercent : 1{}; // 0x0 (0x20)
        uint8 bOverride_BlendSceneColorPercent : 1{}; // 0x0 (0x40)
        uint8 bOverride_SkyBlendPercent : 1{}; // 0x0 (0x80)
        uint8 bOverride_SkyDesaturation : 1{}; // 0x1 (0x1)
        uint8 bOverride_SkyIntensityBoost : 1{}; // 0x1 (0x2)
        uint8 bOverride_SkySamplingHorizonAngle : 1{}; // 0x1 (0x4)
        uint8 bOverride_SkySamplingUseCameraZ : 1{}; // 0x1 (0x8)
        uint8 bOverride_FastAtmosphereHorizonBump : 1{}; // 0x1 (0x10)
        uint8 bOverride_FogPPMaterial : 1{}; // 0x1 (0x20)
        uint8 bOverride_ExtraA : 1{}; // 0x1 (0x40)
        uint8 bOverride_ExtraB : 1{}; // 0x1 (0x80)
        uint8 bOverride_ExtraC : 1{}; // 0x2 (0x1)
        uint8 bOverride_ExtraD : 1{}; // 0x2 (0x2)
        uint8 bOverride_FogGradientHorizonOffset : 1{}; // 0x2 (0x4)
        uint8 bFogColorGradient : 1{}; // 0x2 (0x8)
        uint8 padding_1 : 1{}; // 0x2 (0x10)
        uint8 padding_2 : 1{}; // 0x2 (0x20)
        uint8 padding_3 : 1{}; // 0x2 (0x40)
        uint8 padding_4 : 1{}; // 0x2 (0x80)
        uint8 padding_5[0x1]{}; // 0x3
        FName Name{}; // 0x4
        float OnOff{}; // 0xC
        FLinearColor FogColor{}; // 0x10
        FLinearColor FogColorZenith{}; // 0x20
        FLinearColor FogColorNadir{}; // 0x30
        float FogGradientHorizonOffset{}; // 0x40
        float MaxFogOpacityPercent{}; // 0x44
        float StartDistance{}; // 0x48
        float FullDistance{}; // 0x4C
        float CutoffDistance{}; // 0x50
        float Thickness{}; // 0x54
        float BlendSceneColorPercent{}; // 0x58
        float SkyBlendPercent{}; // 0x5C
        float SkyDesaturation{}; // 0x60
        float SkyIntensityBoost{}; // 0x64
        float SkySamplingHorizonAngle{}; // 0x68
        float SkySamplingUseCameraZ{}; // 0x6C
        float FastAtmosphereHorizonBump{}; // 0x70
        uint8 padding_6[0x4]{}; // 0x74
        UMaterialInterface* FogPPMaterial{}; // 0x78
        FDistanceFogExtraVariables ExtraLerp{}; // 0x80
        FDistanceFogExtraVariables ExtraSet{}; // 0x120

        // Functions.
    };


}
