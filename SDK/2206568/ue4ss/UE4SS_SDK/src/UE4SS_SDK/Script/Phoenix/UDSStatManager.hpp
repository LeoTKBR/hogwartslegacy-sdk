#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UUDSEventQueuer;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UUDSStatManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UUDSEventQueuer* UDSEventQueuer{}; // 0x28
        uint8 padding_1[0x68]{}; // 0x30

        // Functions.
        void HandleRealtimeMinutePassed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSStatManager:HandleRealtimeMinutePassed", 0)
            UE_CALL_FUNCTION()
        }
        void HandleInGameDayPassed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UDSStatManager:HandleInGameDayPassed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
