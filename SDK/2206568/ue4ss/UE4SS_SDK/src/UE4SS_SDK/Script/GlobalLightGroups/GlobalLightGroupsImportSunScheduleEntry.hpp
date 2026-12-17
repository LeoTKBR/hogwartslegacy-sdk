#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/EGlobalLightGroupsSunAngle.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/EGlobalLightGroupsSunDirection.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsImportSunScheduleEntry : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGlobalLightGroupsImportSunScheduleEntry& operator=(const FGlobalLightGroupsImportSunScheduleEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName GroupName{}; // 0x8
        EGlobalLightGroupsSunAngle OnAngle{}; // 0x10
        EGlobalLightGroupsSunDirection OnDirection{}; // 0x11
        uint8 padding_1[0x2]{}; // 0x12
        float OnAngleOffset{}; // 0x14
        float OnRandMinutesMin{}; // 0x18
        float OnRandMinutesMax{}; // 0x1C
        EGlobalLightGroupsSunAngle OffAngle{}; // 0x20
        EGlobalLightGroupsSunDirection OffDirection{}; // 0x21
        uint8 padding_2[0x2]{}; // 0x22
        float OffAngleOffset{}; // 0x24
        float OffRandMinutesMin{}; // 0x28
        float OffRandMinutesMax{}; // 0x2C

        // Functions.
    };


}
