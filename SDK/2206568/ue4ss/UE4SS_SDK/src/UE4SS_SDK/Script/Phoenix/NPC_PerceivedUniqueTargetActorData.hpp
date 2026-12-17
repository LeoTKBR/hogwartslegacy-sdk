#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FNPC_PerceivedUniqueTargetActorData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FNPC_PerceivedUniqueTargetActorData& operator=(const FNPC_PerceivedUniqueTargetActorData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xC]{}; // 0x0

        // Functions.
    };


}
