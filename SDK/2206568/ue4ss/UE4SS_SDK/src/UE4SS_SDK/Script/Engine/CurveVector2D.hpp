#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/CurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveVector2D : public WSDK::UCurveBase
    {
    public:
        // Properties.
        FRichCurve FloatCurves[2]{}; // 0x30

        // Functions.
        FVector2D GetVector2DValue(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveVector2D:GetVector2DValue", 12)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x4)
        }
    };


}
