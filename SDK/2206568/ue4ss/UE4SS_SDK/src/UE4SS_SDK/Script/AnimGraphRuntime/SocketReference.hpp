#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FSocketReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSocketReference& operator=(const FSocketReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x30]{}; // 0x0
        FName SocketName{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x38

        // Functions.
    };


}
