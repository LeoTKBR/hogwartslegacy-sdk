#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPointOfInterestState.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPointOfInterest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FPointOfInterest& operator=(const FPointOfInterest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString PointOfInterestId{}; // 0x0
        FVector Location{}; // 0x10
        float DiscoverDistance{}; // 0x1C
        EPointOfInterestState State{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
