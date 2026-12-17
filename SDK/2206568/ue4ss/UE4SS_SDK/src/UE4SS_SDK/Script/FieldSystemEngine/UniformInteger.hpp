#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeInt.hpp>

namespace WSDK
{
    class UUniformInteger;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUniformInteger : public WSDK::UFieldNodeInt
    {
    public:
        // Properties.
        int32 Magnitude{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4

        // Functions.
        UUniformInteger* SetUniformInteger(int32 Magnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.UniformInteger:SetUniformInteger", 16)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUniformInteger*, 0x8)
        }
    };


}
