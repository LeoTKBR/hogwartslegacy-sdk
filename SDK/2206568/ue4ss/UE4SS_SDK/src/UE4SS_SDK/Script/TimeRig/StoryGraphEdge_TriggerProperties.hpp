#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FStoryGraphEdge_TriggerProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x138;
        }

        FStoryGraphEdge_TriggerProperties& operator=(const FStoryGraphEdge_TriggerProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x138]{}; // 0x0

        // Functions.
    };


}
