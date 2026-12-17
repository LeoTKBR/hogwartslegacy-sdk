#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTravelLocation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FTravelLocation& operator=(const FTravelLocation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString LocationID{}; // 0x0
        FVector DropInLocaton{}; // 0x10
        FVector BeaconLocation{}; // 0x1C
        float DropInYaw{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FString WorldName{}; // 0x30
        bool bIsSaveLocation{}; // 0x40
        bool bIsFloo{}; // 0x41
        bool bIsBuiltNightly{}; // 0x42
        bool bShowOnMap{}; // 0x43
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
