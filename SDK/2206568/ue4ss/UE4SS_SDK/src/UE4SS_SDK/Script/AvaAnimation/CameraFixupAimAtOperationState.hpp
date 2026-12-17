#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperationState.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x40
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraFixupAimAtOperationState : public WSDK::UCameraFixupOperationState
    {
    public:
        // Properties.
        uint8 padding_1[0x90]{}; // 0x40
        UTransformProvider* AimTarget{}; // 0xD0
        uint8 padding_2[0x58]{}; // 0xD8

        // Functions.
    };


}
