#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsScheduleEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsComponentSchedule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FGlobalLightGroupsComponentSchedule& operator=(const FGlobalLightGroupsComponentSchedule& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGlobalLightGroupsScheduleEntry> Schedule{}; // 0x0
        uint8 bToggleChildren : 1{}; // 0x10 (0x1)
        uint8 bPropagateToParent : 1{}; // 0x10 (0x2)
        uint8 bDisabled : 1{}; // 0x10 (0x4)
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
