#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/ECelestialPointOfInterestType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCelestialPointOfInterest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCelestialPointOfInterest& operator=(const FCelestialPointOfInterest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        ECelestialPointOfInterestType Type{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float AzimuthDegrees{}; // 0xC
        float AltitudeDegrees{}; // 0x10
        FVector TopographicDirection{}; // 0x14
        FName HighlightConstellation{}; // 0x20
        FName HighlightStar{}; // 0x28

        // Functions.
    };


}
