#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKeyBind
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FKeyBind& operator=(const FKeyBind& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FKey Key{}; // 0x0
        FString Command{}; // 0x18
        uint8 Control : 1{}; // 0x28 (0x1)
        uint8 Shift : 1{}; // 0x28 (0x2)
        uint8 Alt : 1{}; // 0x28 (0x4)
        uint8 Cmd : 1{}; // 0x28 (0x8)
        uint8 bIgnoreCtrl : 1{}; // 0x28 (0x10)
        uint8 bIgnoreShift : 1{}; // 0x28 (0x20)
        uint8 bIgnoreAlt : 1{}; // 0x28 (0x40)
        uint8 bIgnoreCmd : 1{}; // 0x28 (0x80)
        uint8 bDisabled : 1{}; // 0x29 (0x1)
        uint8 padding_1[0x6]{}; // 0x2A

        // Functions.
    };


}
