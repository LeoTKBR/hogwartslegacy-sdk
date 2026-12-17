#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EOrientToSlerpType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FOrientToSlerp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FOrientToSlerp& operator=(const FOrientToSlerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EOrientToSlerpType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Speed{}; // 0x4
        float Filter{}; // 0x8

        // Functions.
    };


}
