#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeFloat.hpp>

namespace WSDK
{
    class UNoiseField;

    // Super Size: 0xD0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    class RC_UE4SS_SDK_API UNoiseField : public WSDK::UFieldNodeFloat
    {
    public:
        // Properties.
        float MinRange{}; // 0xD0
        float MaxRange{}; // 0xD4
        uint8 padding_1[0x8]{}; // 0xD8
        FTransform Transform{}; // 0xE0

        // Functions.
        UNoiseField* SetNoiseField(float MinRange, float MaxRange, FTransform Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.NoiseField:SetNoiseField", 72)
            UE_COPY_PROPERTY_CUSTOM(MinRange, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxRange, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNoiseField*, 0x40)
        }
    };


}
