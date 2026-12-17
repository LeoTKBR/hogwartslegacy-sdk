#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Commandlet.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPluginCommandlet : public WSDK::UCommandlet
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x80

        // Functions.
    };


}
