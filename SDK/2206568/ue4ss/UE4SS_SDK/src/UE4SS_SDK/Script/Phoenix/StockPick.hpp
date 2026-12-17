#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStockPick
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FStockPick& operator=(const FStockPick& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ContainerID{}; // 0x0
        int32 LowWeight{}; // 0x10
        int32 HighWeight{}; // 0x14
        int32 BaseWeight{}; // 0x18
        int32 MinItems{}; // 0x1C

        // Functions.
    };


}
