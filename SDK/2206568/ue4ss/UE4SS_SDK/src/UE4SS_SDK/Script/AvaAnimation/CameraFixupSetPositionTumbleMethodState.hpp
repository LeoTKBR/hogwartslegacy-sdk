#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupSetPositionMethodState.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraFixupSetPositionTumbleMethodState : public WSDK::UCameraFixupSetPositionMethodState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x40
        UTransformProvider* Target{}; // 0x50
        uint8 padding_2[0x38]{}; // 0x58

        // Functions.
    };


}
