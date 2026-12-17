#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
        void GetValueRange(float& MinValue, float& MaxValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveBase:GetValueRange", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxValue, float, 0x4)
        }
        void GetTimeRange(float& MinTime, float& MaxTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveBase:GetTimeRange", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MinTime, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxTime, float, 0x4)
        }
    };


}
