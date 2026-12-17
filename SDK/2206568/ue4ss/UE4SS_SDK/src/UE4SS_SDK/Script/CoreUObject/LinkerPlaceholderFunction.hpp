#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Function.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ULinkerPlaceholderFunction : public WSDK::UFunction
    {
    public:
        // Properties.
        uint8 padding_1[0x1B8]{}; // 0xE0

        // Functions.
    };


}
