#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AvaMotionWarpWindowFinder.hpp>

namespace WSDK
{
    class UAblAbilityComponent;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblMotionWarpWindowFinder : public WSDK::UAvaMotionWarpWindowFinder
    {
    public:
        // Properties.
        UAblAbilityComponent* AblAbilityComponent{}; // 0x38

        // Functions.
    };


}
