#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeSpanOnOffState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsTimeSpanOnOff
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FGlobalLightGroupsTimeSpanOnOff& operator=(const FGlobalLightGroupsTimeSpanOnOff& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimespan NextOn{}; // 0x0
        FTimespan NextOff{}; // 0x8
        FGlobalLightGroupsTimeSpanOnOffState State{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
