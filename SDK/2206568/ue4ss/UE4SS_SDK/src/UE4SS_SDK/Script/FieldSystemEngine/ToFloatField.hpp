#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeFloat.hpp>

namespace WSDK
{
    class UFieldNodeInt;
    class UToFloatField;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UToFloatField : public WSDK::UFieldNodeFloat
    {
    public:
        // Properties.
        UFieldNodeInt* IntField{}; // 0xD0

        // Functions.
        UToFloatField* SetToFloatField(UFieldNodeInt* IntegerField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.ToFloatField:SetToFloatField", 16)
            UE_COPY_PROPERTY_CUSTOM(IntegerField, UFieldNodeInt*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UToFloatField*, 0x8)
        }
    };


}
