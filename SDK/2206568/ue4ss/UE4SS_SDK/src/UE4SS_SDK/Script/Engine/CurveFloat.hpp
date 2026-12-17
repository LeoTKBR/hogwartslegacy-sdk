#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveFloat : public WSDK::UCurveBase
    {
    public:
        // Properties.
        FRichCurve FloatCurve{}; // 0x30
        bool bIsEventCurve{}; // 0xB0
        uint8 padding_1[0x7]{}; // 0xB1

        // Functions.
        float GetFloatValue(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveFloat:GetFloatValue", 8)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
    };


}
