#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeFloat.hpp>

namespace WSDK
{
    class UUniformScalar;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUniformScalar : public WSDK::UFieldNodeFloat
    {
    public:
        // Properties.
        float Magnitude{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4

        // Functions.
        UUniformScalar* SetUniformScalar(float Magnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.UniformScalar:SetUniformScalar", 16)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUniformScalar*, 0x8)
        }
    };


}
