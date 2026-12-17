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
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClimbLadderSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FClimbLadderSet& operator=(const FClimbLadderSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UAblAbility> OverrideClimbAbility{}; // 0x0
        bool bUsePreAlignment{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FVector RelativeAlignmentLocation{}; // 0xC

        // Functions.
    };


}
