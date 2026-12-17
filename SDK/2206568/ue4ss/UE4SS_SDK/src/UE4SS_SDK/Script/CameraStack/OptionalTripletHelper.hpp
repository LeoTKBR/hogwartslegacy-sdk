#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/OptionalTriplet.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UOptionalTripletHelper : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static FVector ClampVec(FVector& InVec, FOptionalTriplet& InMin, FOptionalTriplet& InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.OptionalTripletHelper:ClampVec", 72)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__OptionalTripletHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVec, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMin, FOptionalTriplet, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMax, FOptionalTriplet, 0x24)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x3C)
        }
        static FRotator ClampRot(FRotator& InRot, FOptionalTriplet& InMin, FOptionalTriplet& InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.OptionalTripletHelper:ClampRot", 72)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__OptionalTripletHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InRot, FRotator, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMin, FOptionalTriplet, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMax, FOptionalTriplet, 0x24)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x3C)
        }
    };


}
