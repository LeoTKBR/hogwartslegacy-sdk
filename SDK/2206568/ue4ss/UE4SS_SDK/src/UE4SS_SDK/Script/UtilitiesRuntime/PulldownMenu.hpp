#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/ComboBoxString.hpp>

namespace WSDK
{
    // Super Size: 0xE00
    // Size: 0xE28 (unaligned: 0xE28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPulldownMenu : public WSDK::UComboBoxString
    {
    public:
        // Properties.
        bool LockPulldownWidth{}; // 0xE00
        uint8 padding_1[0x27]{}; // 0xE01

        // Functions.
    };


}
