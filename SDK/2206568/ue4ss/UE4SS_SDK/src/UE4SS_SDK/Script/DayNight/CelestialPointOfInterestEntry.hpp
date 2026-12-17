#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/ECelestialPointOfInterestType.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCelestialPointOfInterestEntry : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCelestialPointOfInterestEntry& operator=(const FCelestialPointOfInterestEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECelestialPointOfInterestType Type{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FName HighlightConstellation{}; // 0xC
        FName HighlightStar{}; // 0x14
        float RightAscentionHours{}; // 0x1C
        float RightAscentionMinutes{}; // 0x20
        float RightAscentionSeconds{}; // 0x24
        float DeclinationDegrees{}; // 0x28
        float DeclinationMinutes{}; // 0x2C
        float DeclinationSeconds{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
