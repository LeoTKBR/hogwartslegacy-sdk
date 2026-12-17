#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/StickWatcher.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UStickFlickWatcher : public WSDK::UStickWatcher
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x130

        // Functions.
    };


}
