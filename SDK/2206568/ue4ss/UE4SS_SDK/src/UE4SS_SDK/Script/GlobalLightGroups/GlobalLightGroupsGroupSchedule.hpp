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
    struct RC_UE4SS_SDK_API FGlobalLightGroupsGroupSchedule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGlobalLightGroupsGroupSchedule& operator=(const FGlobalLightGroupsGroupSchedule& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Group{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FGlobalLightGroupsScheduleEntry> Schedule{}; // 0x8
        FName HermesEvent{}; // 0x18
        bool bDisabled{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21

        // Functions.
    };


}
