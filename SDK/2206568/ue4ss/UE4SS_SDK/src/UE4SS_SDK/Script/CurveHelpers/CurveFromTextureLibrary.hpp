#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CurveHelpers/SampleTextureToCurve.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UCurveLinearColor;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveFromTextureLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void TextureToLinearColorCurve(UTexture2D* Texture, FSampleTextureToCurve Settings, UCurveLinearColor* ColorCurve, bool& Worked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CurveHelpers.CurveFromTextureLibrary:TextureToLinearColorCurve", 89)
            UE_SET_STATIC_SELF("/Script/CurveHelpers.Default__CurveFromTextureLibrary")
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESampleTextureToCurveType, Settings.Type, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.StartUV, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.EndUV, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.OtherCoordBase, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.CurveStartT, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.CurveEndT, 0x8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESampleTextureToColorNormalizeMode, Settings.ColorNormalize, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESampleTextureToColorNormalizeMode, Settings.CurveNormalize, 0x8, 0x19)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.Desaturate, 0x8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Settings.QuantizeColorsBits, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.ColorScale, 0x8, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESampleTextureToCurveAlphaChannel, Settings.AlphaChannel, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.FixedAlpha, 0x8, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESampleTextureToColorNormalizeMode, Settings.AlphaIntensity, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.AlphaScale, 0x8, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Settings.CurveErrorTolerancePercent, 0x8, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bCubicKeys, 0x8, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bUseCurveErrorTolerance, 0x8, 0x3D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bUseColorNormalize, 0x8, 0x3E)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bUseCurveNormalize, 0x8, 0x3F)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bUseDesaturate, 0x8, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bUseQuantizeColors, 0x8, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bUseColorScale, 0x8, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bDoAlpha, 0x8, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bOverrideAlphaIntensity, 0x8, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Settings.bUseAlphaScale, 0x8, 0x45)
            UE_COPY_PROPERTY_CUSTOM(ColorCurve, UCurveLinearColor*, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Worked, bool, 0x58)
        }
    };


}
