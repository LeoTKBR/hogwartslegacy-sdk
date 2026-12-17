#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_LOSTraceParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FNPC_LOSTraceParams& operator=(const FNPC_LOSTraceParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TargetAway{}; // 0x0
        float TargetUp{}; // 0x4
        float TargetSwimmingUp{}; // 0x8
        float TargetHalfCapsuleScale{}; // 0xC
        float PerceiverUp{}; // 0x10
        float PerceiverSwimmingUp{}; // 0x14
        float PerceiverHalfCapsuleScale{}; // 0x18
        float Radius{}; // 0x1C
        float NPC2NPCUp{}; // 0x20

        // Functions.
    };


}
