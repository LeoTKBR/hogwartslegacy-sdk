#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Phoenix/RecipeIngredient.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBrewingRecipe
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FBrewingRecipe& operator=(const FBrewingRecipe& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PotionID{}; // 0x0
        FName UICategory{}; // 0x8
        int32 SortingIndex{}; // 0x10
        int32 Yield{}; // 0x14
        TArray<FRecipeIngredient> Ingredients{}; // 0x18
        FTimespan TimeToBrew{}; // 0x28
        FName LockId{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}
