#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ESetMaskConditionType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeInt.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class URadialIntMask;

    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API URadialIntMask : public WSDK::UFieldNodeInt
    {
    public:
        // Properties.
        float Radius{}; // 0xD0
        FVector Position{}; // 0xD4
        int32 InteriorValue{}; // 0xE0
        int32 ExteriorValue{}; // 0xE4
        TEnumAsByte<ESetMaskConditionType> SetMaskCondition{}; // 0xE8
        uint8 padding_1[0x7]{}; // 0xE9

        // Functions.
        URadialIntMask* SetRadialIntMask(float Radius, FVector Position, int32 InteriorValue, int32 ExteriorValue, TEnumAsByte<ESetMaskConditionType> SetMaskConditionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.RadialIntMask:SetRadialIntMask", 40)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InteriorValue, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ExteriorValue, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SetMaskConditionIn, TEnumAsByte<ESetMaskConditionType>, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URadialIntMask*, 0x20)
        }
    };


}
