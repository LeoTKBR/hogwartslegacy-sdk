#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeInt.hpp>

namespace WSDK
{
    class UFieldNodeFloat;
    class UToIntegerField;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UToIntegerField : public WSDK::UFieldNodeInt
    {
    public:
        // Properties.
        UFieldNodeFloat* FloatField{}; // 0xD0

        // Functions.
        UToIntegerField* SetToIntegerField(UFieldNodeFloat* FloatField)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.ToIntegerField:SetToIntegerField", 16)
            UE_COPY_PROPERTY_CUSTOM(FloatField, UFieldNodeFloat*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UToIntegerField*, 0x8)
        }
    };


}
