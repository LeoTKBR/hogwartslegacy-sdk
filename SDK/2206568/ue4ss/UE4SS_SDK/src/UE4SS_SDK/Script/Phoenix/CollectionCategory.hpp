#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CollectionSubcategory.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCollectionCategory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FCollectionCategory& operator=(const FCollectionCategory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName categoryId{}; // 0x0
        TMap<FName, FCollectionSubcategory> Subcategories{}; // 0x8

        // Functions.
    };


}
