#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicVar_String : public WSDK::UGameLogicBase
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28

        // Functions.
        void SetCachedValue(FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_String:SetCachedValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FString GetCachedValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_String:GetCachedValue", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
