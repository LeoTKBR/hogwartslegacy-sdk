#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/ECelestialPointOfInterestType.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCelestialPointOfInterestResolvedEntry : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCelestialPointOfInterestResolvedEntry& operator=(const FCelestialPointOfInterestResolvedEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x8
        ECelestialPointOfInterestType Type{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FVector DirectionToStar{}; // 0x14
        FName HighlightConstellation{}; // 0x20
        FName HighlightStar{}; // 0x28

        // Functions.
    };


}
