#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HealthThreshold.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UBonySkeletonComponent;

    // Super Size: 0x98
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterStateData : public WSDK::FObjectStateData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x280;
        }

        FCharacterStateData& operator=(const FCharacterStateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAudioEvent* RagdollHitSfx{}; // 0x98
        TSubclassOf<UBonySkeletonComponent> BonySkeleton{}; // 0xA0
        uint8 padding_1[0x18]{}; // 0xA8
        float GameEventRadius{}; // 0xC0
        float RegenerationRate{}; // 0xC4
        float CapsuleUnderWaterPercReq{}; // 0xC8
        float CapsuleUnderWaterPercReqStop{}; // 0xCC
        uint8 bOverrideTeammateAlly : 1{}; // 0xD0 (0x1)
        uint8 bWillNearDeathKneel : 1{}; // 0xD0 (0x2)
        uint8 bNearDeathKneelRecover : 1{}; // 0xD0 (0x4)
        uint8 bNearDeathKneelExtendedOnDamage : 1{}; // 0xD0 (0x8)
        uint8 padding_2 : 1{}; // 0xD0 (0x10)
        uint8 padding_3 : 1{}; // 0xD0 (0x20)
        uint8 padding_4 : 1{}; // 0xD0 (0x40)
        uint8 padding_5 : 1{}; // 0xD0 (0x80)
        uint8 padding_6[0x3]{}; // 0xD1
        float DeathRecoverInvulnerableTime{}; // 0xD4
        uint8 bIsBossCharacter : 1{}; // 0xD8 (0x1)
        uint8 bProtected : 1{}; // 0xD8 (0x2)
        uint8 bImmuneToFinisherDeath : 1{}; // 0xD8 (0x4)
        uint8 bIgnoreAllyAttacks : 1{}; // 0xD8 (0x8)
        uint8 bImperiusCharTakesFullDamage : 1{}; // 0xD8 (0x10)
        uint8 padding_7 : 1{}; // 0xD8 (0x20)
        uint8 padding_8 : 1{}; // 0xD8 (0x40)
        uint8 padding_9 : 1{}; // 0xD8 (0x80)
        uint8 padding_10[0x7]{}; // 0xD9
        AActor* ImperiusInstigatorPtr{}; // 0xE0
        uint8 bDisplayDamage : 1{}; // 0xE8 (0x1)
        uint8 padding_11 : 1{}; // 0xE8 (0x2)
        uint8 padding_12 : 1{}; // 0xE8 (0x4)
        uint8 padding_13 : 1{}; // 0xE8 (0x8)
        uint8 padding_14 : 1{}; // 0xE8 (0x10)
        uint8 padding_15 : 1{}; // 0xE8 (0x20)
        uint8 padding_16 : 1{}; // 0xE8 (0x40)
        uint8 padding_17 : 1{}; // 0xE8 (0x80)
        uint8 padding_18[0x7]{}; // 0xE9
        TArray<FHealthThreshold> HealthThresholdArray{}; // 0xF0
        float CriticalHealthPercent{}; // 0x100
        float ReplicaHealthPercent{}; // 0x104
        TSubclassOf<AActor> OverrideLootDropContainer{}; // 0x108
        uint8 padding_19[0x170]{}; // 0x110

        // Functions.
    };


}
