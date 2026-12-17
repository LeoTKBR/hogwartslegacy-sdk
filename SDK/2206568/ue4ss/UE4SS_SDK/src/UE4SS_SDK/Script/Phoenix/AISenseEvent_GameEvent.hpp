#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIGameEvent.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseEvent_GameEvent : public WSDK::UAISenseEvent
    {
    public:
        // Properties.
        FAIGameEvent Event{}; // 0x28

        // Functions.
    };


}
