#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureInteractionTool.hpp>

namespace WSDK
{
    class ACreature_Character;

    // Super Size: 0x450
    // Size: 0x520 (unaligned: 0x520, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureFeedingTool : public WSDK::ACreatureInteractionTool
    {
    public:
        // Properties.
        FGameplayTagContainer PelletsCloseReleaseTags{}; // 0x450
        FVector PelletsCloseReleaseVelocity{}; // 0x470
        uint8 padding_1[0x4]{}; // 0x47C
        FGameplayTagContainer PelletsMediumReleaseTags{}; // 0x480
        float PelletsMediumReleaseRange{}; // 0x4A0
        FVector PelletsMediumReleaseVelocityMin{}; // 0x4A4
        FVector PelletsMediumReleaseVelocityMax{}; // 0x4B0
        uint8 padding_2[0x4]{}; // 0x4BC
        FGameplayTagContainer PelletsThrowReleaseTags{}; // 0x4C0
        float PelletsThrowReleaseRange{}; // 0x4E0
        FVector PelletsThrowReleaseVelocityMin{}; // 0x4E4
        FVector PelletsThrowReleaseVelocityMax{}; // 0x4F0
        uint8 padding_3[0x24]{}; // 0x4FC

        // Functions.
        void SetupDistanceBasedPelletReleaseAnim(ACreature_Character* InCreatureCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingTool:SetupDistanceBasedPelletReleaseAnim", 8)
            UE_COPY_PROPERTY_CUSTOM(InCreatureCharacter, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector CalculateDynamicPelletReleaseVeloctiy(ACreature_Character* InCreatureCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingTool:CalculateDynamicPelletReleaseVeloctiy", 20)
            UE_COPY_PROPERTY_CUSTOM(InCreatureCharacter, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
    };


}
