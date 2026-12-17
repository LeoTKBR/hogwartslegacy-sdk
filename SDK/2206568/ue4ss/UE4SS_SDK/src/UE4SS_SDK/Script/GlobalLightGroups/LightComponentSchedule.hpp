#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsScheduleEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightComponentSchedule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLightComponentSchedule& operator=(const FLightComponentSchedule& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGlobalLightGroupsScheduleEntry> Schedule{}; // 0x0
        FName Name{}; // 0x10
        FName HermesEvent{}; // 0x18
        uint8 bToggleChildren : 1{}; // 0x20 (0x1)
        uint8 bDisabled : 1{}; // 0x20 (0x2)
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
