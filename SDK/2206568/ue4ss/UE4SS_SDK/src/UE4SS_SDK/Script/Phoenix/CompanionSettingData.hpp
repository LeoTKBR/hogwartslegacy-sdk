#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompanionSettingData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FCompanionSettingData& operator=(const FCompanionSettingData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float CompanionFarDistance{}; // 0x0
        float CompanionTeleportDistance{}; // 0x4
        float CompanionIdealFollowDistance{}; // 0x8
        float CompanionIdealFollowBufferDistance{}; // 0xC
        bool bUsePlayerMovement{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        float MovementDelay{}; // 0x14
        float BypassMovementDelayTimerDistance{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C
        bool bCanSlowWalk{}; // 0x20
        uint8 padding_3[0x3]{}; // 0x21
        float StartSlowWalkingProximityRadius{}; // 0x24
        uint8 padding_4[0x4]{}; // 0x28
        bool bCanWalk{}; // 0x2C
        uint8 padding_5[0x3]{}; // 0x2D
        float StartWalkingProximityRadius{}; // 0x30
        uint8 padding_6[0x4]{}; // 0x34
        bool bCanJog{}; // 0x38
        uint8 padding_7[0x3]{}; // 0x39
        float StartJoggingProximityRadius{}; // 0x3C
        uint8 padding_8[0x4]{}; // 0x40
        bool bCanSprint{}; // 0x44
        uint8 padding_9[0x3]{}; // 0x45
        float StartSprintingProximityRadius{}; // 0x48
        float MaxCompanionCombatDistance{}; // 0x4C
        TArray<float> CompanionSpellCooldownMultipliers{}; // 0x50
        float PlayerLowHealthPercentage{}; // 0x60
        float MaxCompanionHealingDistance{}; // 0x64
        float PlayerHealingCooldownTime{}; // 0x68
        float PlayerDownUndetectedTime{}; // 0x6C
        bool UseDisillusionment{}; // 0x70
        uint8 padding_10[0x3]{}; // 0x71
        float DisillusionmentCooldownTime{}; // 0x74
        float LumosCooldownTime{}; // 0x78
        float MaximumVoiceoverRange{}; // 0x7C

        // Functions.
    };


}
