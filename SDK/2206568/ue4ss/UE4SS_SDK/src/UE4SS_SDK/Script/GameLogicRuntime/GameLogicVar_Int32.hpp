#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicVar_Int32 : public WSDK::UGameLogicBase
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28

        // Functions.
        void Subtract(int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Int32:Subtract", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCachedValue(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Int32:SetCachedValue", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Multiply(int32 Factor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Int32:Multiply", 4)
            UE_COPY_PROPERTY_CUSTOM(Factor, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 GetCachedValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Int32:GetCachedValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void Divide(int32 Denominator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Int32:Divide", 4)
            UE_COPY_PROPERTY_CUSTOM(Denominator, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Add(int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Int32:Add", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
