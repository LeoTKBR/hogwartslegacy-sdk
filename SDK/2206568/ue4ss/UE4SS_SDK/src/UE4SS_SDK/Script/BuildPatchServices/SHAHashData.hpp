#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x1)
    struct RC_UE4SS_SDK_API FSHAHashData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FSHAHashData& operator=(const FSHAHashData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 Hash[20]{}; // 0x0

        // Functions.
    };


}
