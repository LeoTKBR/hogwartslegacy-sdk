#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0xE0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskJumpDown : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> JumpDownAbility{}; // 0xD8

        // Functions.
        void JumpFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskJumpDown:JumpFinished", 0)
            UE_CALL_FUNCTION()
        }
    };


}
