#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class APerceptionPointArea;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_AttackGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemy_AttackGroup& operator=(const FEnemy_AttackGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTag Tag{}; // 0x0
        int32 MaxAttacking{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        TArray<APerceptionPointArea*> StandbyVolumeList{}; // 0x10
        uint8 padding_2[0x10]{}; // 0x20

        // Functions.
    };


}
