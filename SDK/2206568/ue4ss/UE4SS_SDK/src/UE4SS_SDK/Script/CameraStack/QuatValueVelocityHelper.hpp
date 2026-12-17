#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/QuatValueVelocity.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UQuatValueVelocityHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void Update(FQuatValueVelocity& Data, FRotator& Value, float& DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.QuatValueVelocityHelper:Update", 48)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__QuatValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FQuatValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FRotator, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaSeconds, float, 0x2C)
        }
        static FQuatValueVelocity Inverse(FQuatValueVelocity& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.QuatValueVelocityHelper:Inverse", 64)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__QuatValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FQuatValueVelocity, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FQuatValueVelocity, 0x20)
        }
        static void Get(FQuatValueVelocity& Data, FRotator& OutValue, FVector& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.QuatValueVelocityHelper:Get", 56)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__QuatValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FQuatValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FRotator, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FVector, 0x2C)
        }
        static void Activate(FQuatValueVelocity& Data, FRotator Value, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.QuatValueVelocityHelper:Activate", 56)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__QuatValueVelocityHelper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0x20, 0x8)
            UE_COPY_VECTOR(Velocity, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FQuatValueVelocity, 0x0)
        }
    };


}
