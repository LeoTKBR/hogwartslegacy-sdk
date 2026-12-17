#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClimbRangeSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FClimbRangeSet& operator=(const FClimbRangeSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UAblAbility> ClimbAbility{}; // 0x0
        float LowerLimit{}; // 0x8
        float HigherLimit{}; // 0xC
        bool bUsePreAlignment{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FVector RelativeAlignmentLocation{}; // 0x14

        // Functions.
    };


}
