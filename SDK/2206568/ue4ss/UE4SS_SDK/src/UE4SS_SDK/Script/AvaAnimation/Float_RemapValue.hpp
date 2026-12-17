#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FloatProvider.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloat_RemapValue : public WSDK::UFloatProvider
    {
    public:
        // Properties.
        UFloatProvider* Input{}; // 0x28
        UFloatProvider* MinInput{}; // 0x30
        UFloatProvider* MaxInput{}; // 0x38
        UFloatProvider* MinOutput{}; // 0x40
        UFloatProvider* MaxOutput{}; // 0x48

        // Functions.
    };


}
