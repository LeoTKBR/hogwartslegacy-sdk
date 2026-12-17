#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureAIInitialState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureCageAnimation.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ACreaturePerceptionVolume;
    class ACreatureTetherVolume;
    class APathNode;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureSpawnOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FCreatureSpawnOverrides& operator=(const FCreatureSpawnOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECreatureAIInitialState StartState{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        APathNode* StartPathNode{}; // 0x8
        AActor* Cage{}; // 0x10
        ECreatureCageAnimation CageAnimation{}; // 0x18
        bool bOverride_Team{}; // 0x19
        uint8 padding_2[0x6]{}; // 0x1A
        FString Team{}; // 0x20
        bool bOverride_Gender{}; // 0x30
        bool bGenderIsMaleOverride{}; // 0x31
        bool bIsProtectedFromSpells{}; // 0x32
        bool bIsUncapturable{}; // 0x33
        uint8 padding_3[0x4]{}; // 0x34
        TArray<FString> AllowedVariations{}; // 0x38
        FName NurturingSpaceOverride{}; // 0x48
        bool bOverride_ShouldTAKWhenWild{}; // 0x50
        bool bShouldTAKWhenWildOverride{}; // 0x51
        bool bSpawnFlying{}; // 0x52
        bool bSpawnPerched{}; // 0x53
        bool bPlaySpawnFX{}; // 0x54
        bool bFadeOnSpawn{}; // 0x55
        bool bOverride_FadeWhenFleeing{}; // 0x56
        bool bFadeWhenFleeingOverride{}; // 0x57
        TArray<ACreaturePerceptionVolume*> PerceptionVolumes{}; // 0x58
        ACreatureTetherVolume* TetherVolume{}; // 0x68
        bool bOverride_IsFleeConstrainedByTether{}; // 0x70
        bool bIsFleeConstrainedByTether{}; // 0x71
        bool bOverride_IsPerchingConstrainedByTether{}; // 0x72
        bool bIsPerchingConstrainedByTether{}; // 0x73
        bool bOverride_MaximumFleeMovementSpeed{}; // 0x74
        ECreatureMovementSpeed MaximumFleeMovementSpeed{}; // 0x75
        bool bOverride_CombatMaxDistanceFromTether{}; // 0x76
        uint8 padding_4[0x1]{}; // 0x77
        float CombatMaxDistanceFromTether{}; // 0x78
        uint8 padding_5[0x4]{}; // 0x7C

        // Functions.
    };


}
