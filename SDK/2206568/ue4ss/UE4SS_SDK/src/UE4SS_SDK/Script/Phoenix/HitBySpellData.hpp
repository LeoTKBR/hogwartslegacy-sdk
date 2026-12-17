#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHitBySpellData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FHitBySpellData& operator=(const FHitBySpellData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Victim{}; // 0x0
        AActor* Instigator{}; // 0x8
        FVector ImpactLocation{}; // 0x10
        FName SpellType{}; // 0x1C
        uint8 padding_1[0x4]{}; // 0x24
        FGameplayTagContainer ImpactTagContainer{}; // 0x28

        // Functions.
    };


}
