#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicClass : public WSDK::UClass
    {
    public:
        // Properties.
        uint8 padding_1[0x80]{}; // 0x230

        // Functions.
    };


}
