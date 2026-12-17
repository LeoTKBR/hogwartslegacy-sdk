#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/EScoreOverrideReturnConfigurationType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FScoreOverrideReturnConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FScoreOverrideReturnConfiguration& operator=(const FScoreOverrideReturnConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EScoreOverrideReturnConfigurationType MultiplierToReturn{}; // 0x0
        float CustomMultiplier{}; // 0x4
        EScoreOverrideReturnConfigurationType RankToReturn{}; // 0x8
        float CustomRank{}; // 0xC
        EScoreOverrideReturnConfigurationType BonusToReturn{}; // 0x10
        float CustomBonus{}; // 0x14

        // Functions.
    };


}
