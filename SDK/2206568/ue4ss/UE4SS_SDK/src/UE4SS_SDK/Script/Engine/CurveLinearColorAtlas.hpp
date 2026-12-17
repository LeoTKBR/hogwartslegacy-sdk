#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x1A0
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCurveLinearColorAtlas : public WSDK::UTexture2D
    {
    public:
        // Properties.
        uint32 TextureSize{}; // 0x1A0
        uint8 bSquareResolution : 1{}; // 0x1A4 (0x1)
        uint8 padding_1 : 1{}; // 0x1A4 (0x2)
        uint8 padding_2 : 1{}; // 0x1A4 (0x4)
        uint8 padding_3 : 1{}; // 0x1A4 (0x8)
        uint8 padding_4 : 1{}; // 0x1A4 (0x10)
        uint8 padding_5 : 1{}; // 0x1A4 (0x20)
        uint8 padding_6 : 1{}; // 0x1A4 (0x40)
        uint8 padding_7 : 1{}; // 0x1A4 (0x80)
        uint8 padding_8[0x3]{}; // 0x1A5
        uint32 TextureHeight{}; // 0x1A8
        uint8 padding_9[0x4]{}; // 0x1AC
        TArray<UCurveLinearColor*> GradientCurves{}; // 0x1B0

        // Functions.
        bool GetCurvePosition(UCurveLinearColor* InCurve, float& Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveLinearColorAtlas:GetCurvePosition", 13)
            UE_COPY_PROPERTY_CUSTOM(InCurve, UCurveLinearColor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
    };


}
