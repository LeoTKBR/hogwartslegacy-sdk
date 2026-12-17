#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLibraryProgressDataTransfer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLibraryProgressDataTransfer& operator=(const FLibraryProgressDataTransfer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 progress{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        int64 transferredBytes{}; // 0x8
        int64 transferRateBytesPerSecond{}; // 0x10
        FString Filename{}; // 0x18

        // Functions.
    };


}
