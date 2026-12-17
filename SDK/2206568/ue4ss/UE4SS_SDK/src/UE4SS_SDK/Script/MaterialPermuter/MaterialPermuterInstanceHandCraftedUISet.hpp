#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterInstanceHandCraftedUIPair.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyProperty.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterInstanceHandCraftedUISet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMaterialPermuterInstanceHandCraftedUISet& operator=(const FMaterialPermuterInstanceHandCraftedUISet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialPermuterKeyProperty Key{}; // 0x0
        TArray<FMaterialPermuterInstanceHandCraftedUIPair> Pairs{}; // 0x10

        // Functions.
    };


}
