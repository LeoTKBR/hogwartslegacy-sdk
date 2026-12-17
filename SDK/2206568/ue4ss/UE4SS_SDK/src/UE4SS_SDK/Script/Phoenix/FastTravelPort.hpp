#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AFastTravelPort;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AFastTravelPort : public WSDK::AActor
    {
    public:
        // Properties.
        AFastTravelPort* DestinationPort{}; // 0x248
        float DelayBeforeTeleport{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x254

        // Functions.
    };


}
