#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldFalloffType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeFloat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPlaneFalloff;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlaneFalloff : public WSDK::UFieldNodeFloat
    {
    public:
        // Properties.
        float Magnitude{}; // 0xD0
        float MinRange{}; // 0xD4
        float MaxRange{}; // 0xD8
        float Default{}; // 0xDC
        float Distance{}; // 0xE0
        FVector Position{}; // 0xE4
        FVector normal{}; // 0xF0
        TEnumAsByte<EFieldFalloffType> Falloff{}; // 0xFC
        uint8 padding_1[0x3]{}; // 0xFD

        // Functions.
        UPlaneFalloff* SetPlaneFalloff(float Magnitude, float MinRange, float MaxRange, float Default, float Distance, FVector Position, FVector normal, TEnumAsByte<EFieldFalloffType> Falloff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.PlaneFalloff:SetPlaneFalloff", 56)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinRange, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MaxRange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Default, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x10)
            UE_COPY_VECTOR(Position, 0x14)
            UE_COPY_VECTOR(normal, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Falloff, TEnumAsByte<EFieldFalloffType>, 0x2C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPlaneFalloff*, 0x30)
        }
    };


}
