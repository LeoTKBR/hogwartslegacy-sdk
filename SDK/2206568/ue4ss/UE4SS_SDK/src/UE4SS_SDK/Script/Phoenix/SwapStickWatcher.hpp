#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/StickWatcher.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API USwapStickWatcher : public WSDK::UStickWatcher
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x130

        // Functions.
    };


}
