#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterCopyParameterOverrideBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterPermutationProperty.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterCopyParameterOverridePermutation : public WSDK::FMaterialPermuterCopyParameterOverrideBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMaterialPermuterCopyParameterOverridePermutation& operator=(const FMaterialPermuterCopyParameterOverridePermutation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialPermuterPermutationProperty Permutation{}; // 0x28

        // Functions.
    };


}
