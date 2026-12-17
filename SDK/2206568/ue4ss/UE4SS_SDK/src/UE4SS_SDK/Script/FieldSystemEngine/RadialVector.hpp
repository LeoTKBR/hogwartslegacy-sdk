#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeVector.hpp>

namespace WSDK
{
    class URadialVector;

    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API URadialVector : public WSDK::UFieldNodeVector
    {
    public:
        // Properties.
        float Magnitude{}; // 0xD0
        FVector Position{}; // 0xD4

        // Functions.
        URadialVector* SetRadialVector(float Magnitude, FVector Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.RadialVector:SetRadialVector", 24)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URadialVector*, 0x10)
        }
    };


}
