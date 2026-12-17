#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TargetTypeBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeLocation : public WSDK::UTargetTypeBase
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x38

        // Functions.
        void SetTargetLocation(FVector InTargetLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeLocation:SetTargetLocation", 12)
            UE_COPY_VECTOR(InTargetLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector GetTargetLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeLocation:GetTargetLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
