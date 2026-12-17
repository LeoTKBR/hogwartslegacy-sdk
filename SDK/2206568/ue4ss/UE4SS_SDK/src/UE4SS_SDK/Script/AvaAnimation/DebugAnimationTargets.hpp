#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/DebugWindow.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x40
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDebugAnimationTargets : public WSDK::UDebugWindow
    {
    public:
        // Properties.
        AActor* DebugActor{}; // 0x40
        uint8 padding_1[0x80]{}; // 0x48

        // Functions.
    };


}
