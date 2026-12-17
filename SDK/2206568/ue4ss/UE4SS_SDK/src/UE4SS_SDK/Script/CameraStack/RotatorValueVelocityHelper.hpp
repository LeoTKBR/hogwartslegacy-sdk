#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/RotatorValueVelocity.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API URotatorValueVelocityHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void Update(FRotatorValueVelocity& Data, FRotator& Value, float& DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.RotatorValueVelocityHelper:Update", 40)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__RotatorValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FRotatorValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FRotator, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaSeconds, float, 0x24)
        }
        static FRotatorValueVelocity Inverse(FRotatorValueVelocity& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.RotatorValueVelocityHelper:Inverse", 48)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__RotatorValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FRotatorValueVelocity, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FRotatorValueVelocity, 0x18)
        }
        static void Get(FRotatorValueVelocity& Data, FRotator& OutValue, FRotator& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.RotatorValueVelocityHelper:Get", 48)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__RotatorValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FRotatorValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FRotator, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FRotator, 0x24)
        }
        static void Activate(FRotatorValueVelocity& Data, FRotator Value, FRotator Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.RotatorValueVelocityHelper:Activate", 48)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__RotatorValueVelocityHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Velocity.Roll, 0x24, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FRotatorValueVelocity, 0x0)
        }
    };


}
