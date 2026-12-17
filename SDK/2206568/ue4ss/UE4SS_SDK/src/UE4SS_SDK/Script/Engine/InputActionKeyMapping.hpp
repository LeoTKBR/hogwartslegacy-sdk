#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInputActionKeyMapping
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FInputActionKeyMapping& operator=(const FInputActionKeyMapping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ActionName{}; // 0x0
        uint8 bShift : 1{}; // 0x8 (0x1)
        uint8 bCtrl : 1{}; // 0x8 (0x2)
        uint8 bAlt : 1{}; // 0x8 (0x4)
        uint8 bCmd : 1{}; // 0x8 (0x8)
        uint8 padding_1 : 1{}; // 0x8 (0x10)
        uint8 padding_2 : 1{}; // 0x8 (0x20)
        uint8 padding_3 : 1{}; // 0x8 (0x40)
        uint8 padding_4 : 1{}; // 0x8 (0x80)
        uint8 padding_5[0x7]{}; // 0x9
        FKey Key{}; // 0x10
        FName GroupName{}; // 0x28
        int32 SortIndex{}; // 0x30
        uint8 padding_6[0x4]{}; // 0x34

        // Functions.
    };


}
