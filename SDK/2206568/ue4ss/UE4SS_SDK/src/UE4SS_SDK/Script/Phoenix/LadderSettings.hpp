#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ClimbLadderSet.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLadderSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FLadderSettings& operator=(const FLadderSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UAblAbility> LadderAbility{}; // 0x0
        bool bForceReachingClimbLinkEndLocation{}; // 0x8
        bool bSnapRotationBeforeClimb{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA
        float DefaultHorizontalOffset{}; // 0xC
        float TopDismountTolerance{}; // 0x10
        float BottomDismountTolerance{}; // 0x14
        FClimbLadderSet MountBottom{}; // 0x18
        FClimbLadderSet MountTop{}; // 0x30
        FClimbLadderSet DismountTop{}; // 0x48
        FClimbLadderSet DismountBottom{}; // 0x60
        FClimbLadderSet ClimbUp{}; // 0x78
        FClimbLadderSet ClimbDown{}; // 0x90

        // Functions.
    };


}
