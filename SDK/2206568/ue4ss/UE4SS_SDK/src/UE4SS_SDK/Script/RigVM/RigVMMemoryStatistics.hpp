#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigVMMemoryStatistics
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FRigVMMemoryStatistics& operator=(const FRigVMMemoryStatistics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 RegisterCount{}; // 0x0
        uint32 DataBytes{}; // 0x4
        uint32 TotalBytes{}; // 0x8

        // Functions.
    };


}
