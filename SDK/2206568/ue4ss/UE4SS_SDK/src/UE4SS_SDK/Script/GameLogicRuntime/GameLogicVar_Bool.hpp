#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicBoolBase.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicVar_Bool : public WSDK::UGameLogicBoolBase
    {
    public:
        // Properties.

        // Functions.
        void SetCachedValue(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicVar_Bool:SetCachedValue", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
