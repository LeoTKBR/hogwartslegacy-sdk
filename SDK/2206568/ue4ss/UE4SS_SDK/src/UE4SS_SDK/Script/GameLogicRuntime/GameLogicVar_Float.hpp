#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicVar_Float : public WSDK::UGameLogicBase
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28

        // Functions.
        void Subtract(float Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Float:Subtract", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCachedValue(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Float:SetCachedValue", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Multiply(float Factor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Float:Multiply", 4)
            UE_COPY_PROPERTY_CUSTOM(Factor, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetCachedValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Float:GetCachedValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Divide(float Factor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Float:Divide", 4)
            UE_COPY_PROPERTY_CUSTOM(Factor, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Add(float Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Float:Add", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
