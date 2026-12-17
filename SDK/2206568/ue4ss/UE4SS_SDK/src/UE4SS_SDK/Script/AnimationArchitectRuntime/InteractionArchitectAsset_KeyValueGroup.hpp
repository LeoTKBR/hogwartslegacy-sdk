#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UBaseArchitectAsset;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInteractionArchitectAsset_KeyValueGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FInteractionArchitectAsset_KeyValueGroup& operator=(const FInteractionArchitectAsset_KeyValueGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UBaseArchitectAsset* Asset{}; // 0x0
        FGameplayTagContainer GameplayTags{}; // 0x8

        // Functions.
    };


}
