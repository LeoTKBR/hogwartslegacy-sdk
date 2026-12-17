#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAchievementChallenge
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAchievementChallenge& operator=(const FAchievementChallenge& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AchievementChallengeID{}; // 0x0
        int32 TotalOccurances{}; // 0x8
        int32 TotalInstances{}; // 0xC
        int32 Levels{}; // 0x10
        int32 CompletedLevels{}; // 0x14
        TArray<FName> Members{}; // 0x18
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
    };


}
