#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechnique.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x48
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDuelTechnique_TimedJuggle : public WSDK::UDuelTechnique
    {
    public:
        // Properties.
        uint8 padding_1[0x80]{}; // 0x48
        UObject* ControllerOuter{}; // 0xC8

        // Functions.
        void TimerTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechnique_TimedJuggle:TimerTick", 0)
            UE_CALL_FUNCTION()
        }
    };


}
