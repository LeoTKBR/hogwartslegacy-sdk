#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGoalStatusFlags.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FGoalStatus
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FGoalStatus& operator=(const FGoalStatus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool GoalIsActive{}; // 0x0
        bool SiteIsActive{}; // 0x1
        bool StationIsActive{}; // 0x2
        TEnumAsByte<EGoalStatusFlags::Type> status{}; // 0x3

        // Functions.
    };


}
