#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FloatProvider.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloat_RandomInRange : public WSDK::UFloatProvider
    {
    public:
        // Properties.
        float Min{}; // 0x28
        float Max{}; // 0x2C

        // Functions.
    };


}
