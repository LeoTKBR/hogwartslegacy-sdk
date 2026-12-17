#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x70
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblRipApartTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bReinitPose{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        TMap<FGameplayTag, USkeletalMesh*> BodyMeshes{}; // 0x78
        TMap<FGameplayTag, USkeletalMesh*> LegMeshes{}; // 0xC8
        TArray<FName> BodyLegSocketNames{}; // 0x118
        FName LegFxSocketName{}; // 0x128
        FGameplayTagContainer LegSocketParticleTags{}; // 0x130
        FGameplayTagContainer LegParticleTags{}; // 0x150
        float MinImpulse{}; // 0x170
        float MaxImpulse{}; // 0x174
        bool bSpawnActorInstead{}; // 0x178
        uint8 padding_2[0x3]{}; // 0x179
        float LegLifetime{}; // 0x17C

        // Functions.
    };


}
