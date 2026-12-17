#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicSentence.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicExpression : public WSDK::UGameLogicSentence
    {
    public:
        // Properties.

        // Functions.
        void _MemberValueChanged(bool NewResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicExpression:_MemberValueChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
