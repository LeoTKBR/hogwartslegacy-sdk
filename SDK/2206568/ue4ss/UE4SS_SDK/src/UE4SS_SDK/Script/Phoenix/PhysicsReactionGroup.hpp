#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoiseSize.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhysicsReactionGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FPhysicsReactionGroup& operator=(const FPhysicsReactionGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinDamageThreshold{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        UInteractionArchitectAsset* MunitionDataLevelAsset{}; // 0x8
        FGameplayTag ImpactStrengthTag{}; // 0x10
        float CharacterDamage{}; // 0x18
        ENoiseSize NoiseSize{}; // 0x1C
        uint8 padding_2[0x3]{}; // 0x1D
        TArray<UMultiFX2_Base*> CollisionFX2{}; // 0x20

        // Functions.
    };


}
