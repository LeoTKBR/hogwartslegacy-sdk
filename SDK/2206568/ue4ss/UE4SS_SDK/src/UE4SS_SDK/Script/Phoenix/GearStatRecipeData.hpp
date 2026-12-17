#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearStatType.hpp>
#include <UE4SS_SDK/Script/Phoenix/RecipeIngredient.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGearStatRecipeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGearStatRecipeData& operator=(const FGearStatRecipeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<GearStatType> StatType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 Upgrade{}; // 0x4
        TArray<FRecipeIngredient> Ingredients{}; // 0x8
        bool bHasAllIngredients{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
