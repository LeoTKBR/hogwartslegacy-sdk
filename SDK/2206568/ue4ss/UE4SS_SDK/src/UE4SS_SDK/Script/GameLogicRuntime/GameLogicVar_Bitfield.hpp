#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Bitfield256.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicVar_Bitfield : public WSDK::UGameLogicBase
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x28

        // Functions.
        void SetCachedValue(FBitfield256 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Bitfield:SetCachedValue", 32)
            UE_CALL_FUNCTION()
        }
        FBitfield256 GetCachedValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Bitfield:GetCachedValue", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBitfield256, 0x0)
        }
    };


}
