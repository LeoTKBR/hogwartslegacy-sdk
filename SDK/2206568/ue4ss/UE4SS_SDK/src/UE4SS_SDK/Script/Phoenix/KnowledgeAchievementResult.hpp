#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AchievementReward.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKnowledgeAchievementResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FKnowledgeAchievementResult& operator=(const FKnowledgeAchievementResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AchievementID{}; // 0x0
        int32 Occurances{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        int64 Timespan{}; // 0x10
        bool IsComplete{}; // 0x18
        uint8 padding_2[0x3]{}; // 0x19
        int32 Instances{}; // 0x1C
        bool isAvailable{}; // 0x20
        uint8 padding_3[0x7]{}; // 0x21
        TArray<FAchievementReward> Rewards{}; // 0x28
        FName ChallengeCategory{}; // 0x38

        // Functions.
    };


}
