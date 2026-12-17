#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28

        // Functions.
        void SetExpirationTime(float InExpirationTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeBase:SetExpirationTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InExpirationTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetComputedPriority(float InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeBase:SetComputedPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(InPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<ETargetType::Type> GetTargetType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeBase:GetTargetType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ETargetType::Type>, 0x0)
        }
        float GetExpirationTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeBase:GetExpirationTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetComputedPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeBase:GetComputedPriority", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
