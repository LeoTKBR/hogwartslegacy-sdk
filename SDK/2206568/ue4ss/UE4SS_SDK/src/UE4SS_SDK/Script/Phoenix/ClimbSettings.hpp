#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ClimbRangeSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClimbSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FClimbSettings& operator=(const FClimbSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bForceReachingClimbLinkEndLocation{}; // 0x0
        bool bSnapRotationBeforeClimb{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TSubclassOf<UAblAbility> ClimbAbility{}; // 0x8
        TSubclassOf<UAblAbility> JumpToClimbAbility{}; // 0x10
        TSubclassOf<UAblAbility> SwimClimbAbility{}; // 0x18
        TArray<FClimbRangeSet> ClimbVariations{}; // 0x20

        // Functions.
    };


}
