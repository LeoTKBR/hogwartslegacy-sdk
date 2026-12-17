#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/IpNetDriver.hpp>

namespace WSDK
{
    // Super Size: 0x7D0
    // Size: 0x7D8 (unaligned: 0x7D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNetDriverEOS : public WSDK::UIpNetDriver
    {
    public:
        // Properties.
        bool bIsPassthrough{}; // 0x7D0
        bool bIsUsingP2PSockets{}; // 0x7D1
        uint8 padding_1[0x6]{}; // 0x7D2

        // Functions.
    };


}
