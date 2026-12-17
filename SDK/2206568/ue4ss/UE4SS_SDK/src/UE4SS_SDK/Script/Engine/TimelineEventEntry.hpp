#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTimelineEventEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FTimelineEventEntry& operator=(const FTimelineEventEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Time{}; // 0x0
        FScriptDelegate EventFunc{}; // 0x4

        // Functions.
    };


}
