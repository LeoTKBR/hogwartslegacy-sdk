#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/EGlobalLightGroupsImportScheduleType.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/GlobalLightGroupsImportScheduleOptionsAdvanced.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsImportScheduleOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FGlobalLightGroupsImportScheduleOptions& operator=(const FGlobalLightGroupsImportScheduleOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGlobalLightGroupsImportScheduleType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FGlobalLightGroupsImportScheduleOptionsAdvanced Advanced{}; // 0x4

        // Functions.
    };


}
