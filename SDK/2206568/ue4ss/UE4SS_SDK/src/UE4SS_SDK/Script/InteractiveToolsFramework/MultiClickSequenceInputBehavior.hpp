#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/AnyButtonInputBehavior.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiClickSequenceInputBehavior : public WSDK::UAnyButtonInputBehavior
    {
    public:
        // Properties.
        uint8 padding_1[0xB0]{}; // 0x80

        // Functions.
    };


}
