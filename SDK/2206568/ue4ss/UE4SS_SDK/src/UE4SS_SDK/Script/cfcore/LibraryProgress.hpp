#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ELibraryProgressState.hpp>
#include <UE4SS_SDK/Script/cfcore/LibraryProgressDataTransfer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLibraryProgress
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FLibraryProgress& operator=(const FLibraryProgress& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 modId{}; // 0x0
        int64 fileId{}; // 0x8
        ELibraryProgressState State{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FLibraryProgressDataTransfer dataTransfer{}; // 0x18

        // Functions.
    };


}
