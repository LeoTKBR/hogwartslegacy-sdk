#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransformationOverlandData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FTransformationOverlandData& operator=(const FTransformationOverlandData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMultiFX2_Base*> HideFX2{}; // 0x0
        TArray<UMultiFX2_Base*> SpawnFX2{}; // 0x10
        TArray<UMultiFX2_Base*> UnspawnFX2{}; // 0x20
        TArray<UMultiFX2_Base*> RestoreFX2{}; // 0x30
        FGameplayTagContainer RestoreMunitionTagContainer{}; // 0x40
        UInteractionArchitectAsset* RestoreMunitionDataAsset{}; // 0x60
        uint8 padding_1[0xA0]{}; // 0x68

        // Functions.
    };


}
