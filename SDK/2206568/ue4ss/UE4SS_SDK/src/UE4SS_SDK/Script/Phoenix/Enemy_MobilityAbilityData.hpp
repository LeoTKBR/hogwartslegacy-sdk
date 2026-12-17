#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_MobilityAbilityData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FEnemy_MobilityAbilityData& operator=(const FEnemy_MobilityAbilityData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UAblAbility> MoveAbilityPtr{}; // 0x0
        float AnimSpeedMin{}; // 0x8
        float AnimSpeedMax{}; // 0xC
        UCurveFloat* TurnAssistCurve{}; // 0x10
        UCurveFloat* TurnAssistTimeMultiplier{}; // 0x18

        // Functions.
    };


}
