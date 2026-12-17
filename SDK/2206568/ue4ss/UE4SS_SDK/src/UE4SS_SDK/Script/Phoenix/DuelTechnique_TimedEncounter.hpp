#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechnique.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x48
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UDuelTechnique_TimedEncounter : public WSDK::UDuelTechnique
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x48
        UObject* ControllerOuter{}; // 0x88

        // Functions.
        void TimerTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechnique_TimedEncounter:TimerTick", 0)
            UE_CALL_FUNCTION()
        }
        bool InitializeImpl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DuelTechnique_TimedEncounter:InitializeImpl", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
