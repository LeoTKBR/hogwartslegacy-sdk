#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAblReactionAbility;
    class UParticleSystem;

    // Super Size: 0x70
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSpiderFallTumbleTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<AActor> ParentClass{}; // 0x70
        TSubclassOf<UAblReactionAbility> ReactionAbility{}; // 0x78
        TSubclassOf<UAblReactionAbility> ProtegoReactionAbility{}; // 0x80
        TSubclassOf<UAblReactionAbility> SplatAbility{}; // 0x88
        float BranchAtFloorHeight{}; // 0x90
        float MaxSplatSpeed{}; // 0x94
        float RandRadianAngle{}; // 0x98
        float FloorImpactDamping{}; // 0x9C
        float FloorImpactDampingVariance{}; // 0xA0
        float MinSpeed{}; // 0xA4
        float MaxSpeed{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC
        UParticleSystem* ProtegoParticleSystem{}; // 0xB0
        FAlphaBlend AnimationBlendOutOverride{}; // 0xB8

        // Functions.
        void HandleBeginOverlap(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AblSpiderFallTumbleTask:HandleBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
