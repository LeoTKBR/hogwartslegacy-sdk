#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldFalloffType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeFloat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBoxFalloff;

    // Super Size: 0xD0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x10)
    class RC_UE4SS_SDK_API UBoxFalloff : public WSDK::UFieldNodeFloat
    {
    public:
        // Properties.
        float Magnitude{}; // 0xD0
        float MinRange{}; // 0xD4
        float MaxRange{}; // 0xD8
        float Default{}; // 0xDC
        FTransform Transform{}; // 0xE0
        TEnumAsByte<EFieldFalloffType> Falloff{}; // 0x110
        uint8 padding_1[0xF]{}; // 0x111

        // Functions.
        UBoxFalloff* SetBoxFalloff(float Magnitude, float MinRange, float MaxRange, float Default, FTransform Transform, TEnumAsByte<EFieldFalloffType> Falloff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.BoxFalloff:SetBoxFalloff", 80)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinRange, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MaxRange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Default, float, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x10, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<EFieldFalloffType>, 0x40)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBoxFalloff*, 0x48)
        }
    };


}
