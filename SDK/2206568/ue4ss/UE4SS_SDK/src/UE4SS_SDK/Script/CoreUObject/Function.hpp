#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Struct.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFunction : public WSDK::UStruct
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0xB0

        // Functions.
    };


}
