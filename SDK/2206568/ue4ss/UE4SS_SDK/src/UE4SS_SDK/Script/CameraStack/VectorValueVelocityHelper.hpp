#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/VectorValueVelocity.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UVectorValueVelocityHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void Update(FVectorValueVelocity& Data, FVector& Value, float& DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.VectorValueVelocityHelper:Update", 40)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__VectorValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FVectorValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaSeconds, float, 0x24)
        }
        static FVectorValueVelocity Inverse(FVectorValueVelocity& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.VectorValueVelocityHelper:Inverse", 48)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__VectorValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FVectorValueVelocity, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVectorValueVelocity, 0x18)
        }
        static void Get(FVectorValueVelocity& Data, FVector& OutValue, FVector& OutVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.VectorValueVelocityHelper:Get", 48)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__VectorValueVelocityHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FVectorValueVelocity, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVelocity, FVector, 0x24)
        }
        static void Activate(FVectorValueVelocity& Data, FVector Value, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.VectorValueVelocityHelper:Activate", 48)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__VectorValueVelocityHelper")
            UE_COPY_VECTOR(Value, 0x18)
            UE_COPY_VECTOR(Velocity, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FVectorValueVelocity, 0x0)
        }
    };


}
