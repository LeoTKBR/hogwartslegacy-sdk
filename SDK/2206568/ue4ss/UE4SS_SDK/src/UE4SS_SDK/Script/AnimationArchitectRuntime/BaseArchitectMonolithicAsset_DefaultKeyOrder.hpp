#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBaseArchitectMonolithicAsset_DefaultKeyOrder
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FBaseArchitectMonolithicAsset_DefaultKeyOrder& operator=(const FBaseArchitectMonolithicAsset_DefaultKeyOrder& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGameplayTag> DefaultKeyOrder{}; // 0x0

        // Functions.
    };


}
