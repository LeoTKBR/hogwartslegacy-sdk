#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGuid
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FGuid& operator=(const FGuid& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 A{}; // 0x0
        int32 b{}; // 0x4
        int32 C{}; // 0x8
        int32 D{}; // 0xC

        // Functions.
    };


}
