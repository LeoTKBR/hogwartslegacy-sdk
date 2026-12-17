#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingStrategy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterPermutationProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterLoadingPermutationStrategy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMaterialPermuterLoadingPermutationStrategy& operator=(const FMaterialPermuterLoadingPermutationStrategy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialPermuterPermutationProperty Permutation{}; // 0x0
        FMaterialPermuterLoadingStrategy Strategy{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
