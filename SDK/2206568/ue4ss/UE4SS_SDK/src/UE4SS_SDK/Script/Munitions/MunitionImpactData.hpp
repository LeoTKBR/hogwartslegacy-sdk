#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UDamageType;
    class UInteractionArchitectAsset;

    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMunitionImpactData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FMunitionImpactData& operator=(const FMunitionImpactData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FHitResult m_hitResult{}; // 0x0
        AActor* m_pMunitionActor{}; // 0x88
        AActor* m_pMunitionOwner{}; // 0x90
        AActor* m_pInstigator{}; // 0x98
        TArray<UInteractionArchitectAsset*> m_impactDataAssets{}; // 0xA0
        FName MunitionImpactType{}; // 0xB0
        FGameplayTagContainer MunitionTagContainer{}; // 0xB8
        TSubclassOf<UDamageType> DamageTypeClass{}; // 0xD8
        float m_damage{}; // 0xE0
        float m_maxDamage{}; // 0xE4
        float CharacterDamage{}; // 0xE8
        uint8 padding_1[0x4]{}; // 0xEC

        // Functions.
    };


}
