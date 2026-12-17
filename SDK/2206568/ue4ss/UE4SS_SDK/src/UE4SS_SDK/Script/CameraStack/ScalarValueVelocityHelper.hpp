#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ScalarValueVelocity.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UScalarValueVelocityHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void Update(FScalarValueVelocity& Data, float& Value, float& DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.ScalarValueVelocityHelper:Update", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__ScalarValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FScalarValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaSeconds, float, 0x14)
        }
        static FScalarValueVelocity Inverse(FScalarValueVelocity& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.ScalarValueVelocityHelper:Inverse", 32)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__ScalarValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FScalarValueVelocity, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FScalarValueVelocity, 0x10)
        }
        static void Get(FScalarValueVelocity& Data, float& OutValue, float& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.ScalarValueVelocityHelper:Get", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__ScalarValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FScalarValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, float, 0x14)
        }
        static void Activate(FScalarValueVelocity& Data, float Value, float Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.ScalarValueVelocityHelper:Activate", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__ScalarValueVelocityHelper")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Velocity, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FScalarValueVelocity, 0x0)
        }
    };


}
