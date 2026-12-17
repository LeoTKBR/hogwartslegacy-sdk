#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsImportScheduleOptions.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsImportScheduleTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGlobalLightGroupsImportScheduleTable& operator=(const FGlobalLightGroupsImportScheduleTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDataTable* ScheduleTable{}; // 0x0
        FGlobalLightGroupsImportScheduleOptions ImportOptions{}; // 0x8
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
