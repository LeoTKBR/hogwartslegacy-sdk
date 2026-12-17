#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/CurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveLinearColor : public WSDK::UCurveBase
    {
    public:
        // Properties.
        FRichCurve FloatCurves[4]{}; // 0x30
        float AdjustHue{}; // 0x230
        float AdjustSaturation{}; // 0x234
        float AdjustBrightness{}; // 0x238
        float AdjustBrightnessCurve{}; // 0x23C
        float AdjustVibrance{}; // 0x240
        float AdjustMinAlpha{}; // 0x244
        float AdjustMaxAlpha{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x24C

        // Functions.
        FLinearColor GetUnadjustedLinearColorValue(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveLinearColor:GetUnadjustedLinearColorValue", 20)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
        FLinearColor GetLinearColorValue(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveLinearColor:GetLinearColorValue", 20)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
        FLinearColor GetClampedLinearColorValue(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveLinearColor:GetClampedLinearColorValue", 20)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
    };


}
