#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModInstallParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FModInstallParams& operator=(const FModInstallParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 modId{}; // 0x0
        bool isUpdate{}; // 0x8
        bool Success{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA

        // Functions.
    };


}
