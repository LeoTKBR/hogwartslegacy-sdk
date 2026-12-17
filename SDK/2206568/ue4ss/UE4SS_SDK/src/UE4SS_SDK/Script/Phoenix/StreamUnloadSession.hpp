#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SessionTracker.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamUnloadSession : public WSDK::USessionTracker
    {
    public:
        // Properties.

        // Functions.
        void Tick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StreamUnloadSession:Tick", 0)
            UE_CALL_FUNCTION()
        }
    };


}
