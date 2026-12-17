#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StatColorMapEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStatColorMapping
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FStatColorMapping& operator=(const FStatColorMapping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString StatName{}; // 0x0
        TArray<FStatColorMapEntry> ColorMap{}; // 0x10
        uint8 DisableBlend : 1{}; // 0x20 (0x1)
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
