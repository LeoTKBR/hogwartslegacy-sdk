#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RecipeIngredientDefinition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGearTraitRecipeDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGearTraitRecipeDefinition& operator=(const FGearTraitRecipeDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName TraitID{}; // 0x0
        FName LockId{}; // 0x8
        uint8 padding_1[0x8]{}; // 0x10
        TArray<FRecipeIngredientDefinition> Ingredients{}; // 0x18
        FName RarityTier{}; // 0x28

        // Functions.
    };


}
