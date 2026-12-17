#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsImportScheduleEntry : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FGlobalLightGroupsImportScheduleEntry& operator=(const FGlobalLightGroupsImportScheduleEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName GroupName{}; // 0x8
        int32 OnHour{}; // 0x10
        int32 OnMinute{}; // 0x14
        float OnRandMinutesMin{}; // 0x18
        float OnRandMinutesMax{}; // 0x1C
        int32 OffHour{}; // 0x20
        int32 OffMinute{}; // 0x24
        float OffRandMinutesMin{}; // 0x28
        float OffRandMinutesMax{}; // 0x2C
        bool bNormalizeForSeasons{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
