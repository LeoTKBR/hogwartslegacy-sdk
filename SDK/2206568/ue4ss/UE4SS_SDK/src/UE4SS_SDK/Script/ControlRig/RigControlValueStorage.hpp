#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigControlValueStorage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FRigControlValueStorage& operator=(const FRigControlValueStorage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Float00{}; // 0x0
        float Float01{}; // 0x4
        float Float02{}; // 0x8
        float Float03{}; // 0xC
        float Float10{}; // 0x10
        float Float11{}; // 0x14
        float Float12{}; // 0x18
        float Float13{}; // 0x1C
        float Float20{}; // 0x20
        float Float21{}; // 0x24
        float Float22{}; // 0x28
        float Float23{}; // 0x2C
        float Float30{}; // 0x30
        float Float31{}; // 0x34
        float Float32{}; // 0x38
        float Float33{}; // 0x3C
        bool bValid{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41

        // Functions.
    };


}
