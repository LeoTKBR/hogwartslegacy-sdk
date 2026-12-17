#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicVar_Enum : public WSDK::UGameLogicBase
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28

        // Functions.
        void SetCachedValue(uint8 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Enum:SetCachedValue", 1)
            UE_COPY_PROPERTY_CUSTOM(Value, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        uint8 GetCachedValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Enum:GetCachedValue", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
    };


}
