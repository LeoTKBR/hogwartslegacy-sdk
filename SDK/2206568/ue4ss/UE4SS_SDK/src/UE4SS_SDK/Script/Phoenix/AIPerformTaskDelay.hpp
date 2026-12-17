#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskDelay : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        float Duration{}; // 0xD8
        uint8 padding_1[0x14]{}; // 0xDC

        // Functions.
        void OnDelayFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskDelay:OnDelayFinished", 0)
            UE_CALL_FUNCTION()
        }
    };


}
