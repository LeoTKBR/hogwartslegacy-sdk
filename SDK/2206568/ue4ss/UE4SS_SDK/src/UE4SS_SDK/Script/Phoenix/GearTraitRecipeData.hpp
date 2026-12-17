#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearTraitRecipeDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/RecipeIngredient.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGearTraitRecipeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FGearTraitRecipeData& operator=(const FGearTraitRecipeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGearTraitRecipeDefinition RecipeDefinition{}; // 0x0
        bool bIsUnlocked{}; // 0x30
        bool bHasAllIngredients{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32
        TArray<FRecipeIngredient> Ingredients{}; // 0x38

        // Functions.
    };


}
