#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AINoiseEvent.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseEvent.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseEvent_Hearing : public WSDK::UAISenseEvent
    {
    public:
        // Properties.
        FAINoiseEvent Event{}; // 0x28

        // Functions.
    };


}
