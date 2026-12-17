#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIMagicEvent.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseEvent_Magic : public WSDK::UAISenseEvent
    {
    public:
        // Properties.
        FAIMagicEvent Event{}; // 0x28

        // Functions.
    };


}
