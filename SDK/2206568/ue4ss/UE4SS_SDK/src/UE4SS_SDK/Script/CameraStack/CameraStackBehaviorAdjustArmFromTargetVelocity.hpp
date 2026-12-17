#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAdjustArmFromTargetVelocity : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FVector Scale{}; // 0x1B8
        uint8 padding_1[0x4]{}; // 0x1C4
        FRuntimeFloatCurve AngleToScale{}; // 0x1C8
        float VelocityFilterHalflife{}; // 0x250
        float SpeedFilterHalflife{}; // 0x254
        float ScaleFilterHalflife{}; // 0x258
        bool bDrawDebug{}; // 0x25C
        uint8 padding_2[0x73]{}; // 0x25D

        // Functions.
        void SetVelocityFilterHalflife(float InHalflife)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorAdjustArmFromTargetVelocity:SetVelocityFilterHalflife", 4)
            UE_COPY_PROPERTY_CUSTOM(InHalflife, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScaleFilterHalflife(float InHalflife)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorAdjustArmFromTargetVelocity:SetScaleFilterHalflife", 4)
            UE_COPY_PROPERTY_CUSTOM(InHalflife, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
