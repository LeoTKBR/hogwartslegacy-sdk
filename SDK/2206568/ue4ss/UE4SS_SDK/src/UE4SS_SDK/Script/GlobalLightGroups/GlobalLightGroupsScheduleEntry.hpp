#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeOnOff.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsTimeSpanOnOff.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsScheduleEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FGlobalLightGroupsScheduleEntry& operator=(const FGlobalLightGroupsScheduleEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGlobalLightGroupsTimeOnOff OnOff{}; // 0x0
        FGlobalLightGroupsTimeSpanOnOff State{}; // 0x50

        // Functions.
    };


}
