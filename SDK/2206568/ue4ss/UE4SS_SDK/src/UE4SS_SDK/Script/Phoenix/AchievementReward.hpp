#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAchievementReward
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAchievementReward& operator=(const FAchievementReward& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName RewardType{}; // 0x0
        int32 RewardInt{}; // 0x8
        FName RewardText{}; // 0xC
        bool IsHidden{}; // 0x14
        bool Delayed{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        FName RewardCategory{}; // 0x18

        // Functions.
    };


}
