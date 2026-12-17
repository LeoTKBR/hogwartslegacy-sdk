#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInputChord
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FInputChord& operator=(const FInputChord& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FKey Key{}; // 0x0
        uint8 bShift : 1{}; // 0x18 (0x1)
        uint8 bCtrl : 1{}; // 0x18 (0x2)
        uint8 bAlt : 1{}; // 0x18 (0x4)
        uint8 bCmd : 1{}; // 0x18 (0x8)
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
