#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Engine/NamedCurveValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ICurveSourceInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        float GetCurveValue(FName CurveName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveSourceInterface:GetCurveValue", 12)
            UE_COPY_PROPERTY_CUSTOM(CurveName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        void GetCurves(TArray<FNamedCurveValue>& OutValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveSourceInterface:GetCurves", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValues, TArray<FNamedCurveValue>, 0x0)
        }
        FName GetBindingName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CurveSourceInterface:GetBindingName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
