#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InputBehavior.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UKeyAsModifierInputBehavior : public WSDK::UInputBehavior
    {
    public:
        // Properties.
        uint8 padding_1[0xE0]{}; // 0x30

        // Functions.
    };


}
