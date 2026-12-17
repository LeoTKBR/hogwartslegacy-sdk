#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldOperationType.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UFieldNodeBase;
    class UOperatorField;

    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UOperatorField : public WSDK::UFieldNodeBase
    {
    public:
        // Properties.
        float Magnitude{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4
        UFieldNodeBase* RightField{}; // 0xD8
        UFieldNodeBase* LeftField{}; // 0xE0
        TEnumAsByte<EFieldOperationType> Operation{}; // 0xE8
        uint8 padding_2[0x7]{}; // 0xE9

        // Functions.
        UOperatorField* SetOperatorField(float Magnitude, UFieldNodeBase* LeftField, UFieldNodeBase* RightField, TEnumAsByte<EFieldOperationType> Operation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.OperatorField:SetOperatorField", 40)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LeftField, UFieldNodeBase*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RightField, UFieldNodeBase*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Operation, TEnumAsByte<EFieldOperationType>, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UOperatorField*, 0x20)
        }
    };


}
