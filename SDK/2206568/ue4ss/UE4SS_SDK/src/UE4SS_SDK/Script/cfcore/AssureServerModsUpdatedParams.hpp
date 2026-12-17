#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAssureServerModsUpdatedParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAssureServerModsUpdatedParams& operator=(const FAssureServerModsUpdatedParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int64> modIds{}; // 0x0
        TArray<int64> devModIds{}; // 0x10

        // Functions.
    };


}
