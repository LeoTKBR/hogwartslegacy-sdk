#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCFCoreFileSize
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FCFCoreFileSize& operator=(const FCFCoreFileSize& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 kb{}; // 0x0
        int32 mb{}; // 0x4
        int32 gb{}; // 0x8

        // Functions.
    };


}
