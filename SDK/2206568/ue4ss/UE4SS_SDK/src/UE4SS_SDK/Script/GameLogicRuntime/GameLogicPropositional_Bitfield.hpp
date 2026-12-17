#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Bitfield256.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicPropositional.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicPropositional_Bitfield : public WSDK::UGameLogicPropositional
    {
    public:
        // Properties.

        // Functions.
        void _MemberValueChanged(FBitfield256 NewResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicPropositional_Bitfield:_MemberValueChanged", 32)
            UE_CALL_FUNCTION()
        }
    };


}
