#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESoundGroup.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSoundGroup& operator=(const FSoundGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ESoundGroup> SoundGroup{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString DisplayName{}; // 0x8
        uint8 bAlwaysDecompressOnLoad : 1{}; // 0x18 (0x1)
        uint8 padding_2 : 1{}; // 0x18 (0x2)
        uint8 padding_3 : 1{}; // 0x18 (0x4)
        uint8 padding_4 : 1{}; // 0x18 (0x8)
        uint8 padding_5 : 1{}; // 0x18 (0x10)
        uint8 padding_6 : 1{}; // 0x18 (0x20)
        uint8 padding_7 : 1{}; // 0x18 (0x40)
        uint8 padding_8 : 1{}; // 0x18 (0x80)
        uint8 padding_9[0x3]{}; // 0x19
        float DecompressedDuration{}; // 0x1C

        // Functions.
    };


}
