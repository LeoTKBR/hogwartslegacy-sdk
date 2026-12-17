#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendMode.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialMergeType.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureSizingType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialProxySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMaterialProxySettings& operator=(const FMaterialProxySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FIntPoint TextureSize{}; // 0x0
        float GutterSpace{}; // 0x8
        float MetallicConstant{}; // 0xC
        float RoughnessConstant{}; // 0x10
        float AnisotropyConstant{}; // 0x14
        float SpecularConstant{}; // 0x18
        float OpacityConstant{}; // 0x1C
        float OpacityMaskConstant{}; // 0x20
        float AmbientOcclusionConstant{}; // 0x24
        TEnumAsByte<ETextureSizingType> TextureSizingType{}; // 0x28
        TEnumAsByte<EMaterialMergeType> MaterialMergeType{}; // 0x29
        TEnumAsByte<EBlendMode> BlendMode{}; // 0x2A
        uint8 bAllowTwoSidedMaterial : 1{}; // 0x2B (0x1)
        uint8 bNormalMap : 1{}; // 0x2B (0x2)
        uint8 bTangentMap : 1{}; // 0x2B (0x4)
        uint8 bMetallicMap : 1{}; // 0x2B (0x8)
        uint8 bRoughnessMap : 1{}; // 0x2B (0x10)
        uint8 bAnisotropyMap : 1{}; // 0x2B (0x20)
        uint8 bSpecularMap : 1{}; // 0x2B (0x40)
        uint8 bEmissiveMap : 1{}; // 0x2B (0x80)
        uint8 bOpacityMap : 1{}; // 0x2C (0x1)
        uint8 bOpacityMaskMap : 1{}; // 0x2C (0x2)
        uint8 bAmbientOcclusionMap : 1{}; // 0x2C (0x4)
        uint8 padding_1 : 1{}; // 0x2C (0x8)
        uint8 padding_2 : 1{}; // 0x2C (0x10)
        uint8 padding_3 : 1{}; // 0x2C (0x20)
        uint8 padding_4 : 1{}; // 0x2C (0x40)
        uint8 padding_5 : 1{}; // 0x2C (0x80)
        uint8 padding_6[0x3]{}; // 0x2D
        FIntPoint DiffuseTextureSize{}; // 0x30
        FIntPoint NormalTextureSize{}; // 0x38
        FIntPoint TangentTextureSize{}; // 0x40
        FIntPoint MetallicTextureSize{}; // 0x48
        FIntPoint RoughnessTextureSize{}; // 0x50
        FIntPoint AnisotropyTextureSize{}; // 0x58
        FIntPoint SpecularTextureSize{}; // 0x60
        FIntPoint EmissiveTextureSize{}; // 0x68
        FIntPoint OpacityTextureSize{}; // 0x70
        FIntPoint OpacityMaskTextureSize{}; // 0x78
        FIntPoint AmbientOcclusionTextureSize{}; // 0x80

        // Functions.
    };


}
