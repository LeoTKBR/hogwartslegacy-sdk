#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperationState.hpp>

namespace WSDK
{
    class UCameraFixupNoiseOperations;

    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupNoiseOperationState : public WSDK::UCameraFixupOperationState
    {
    public:
        // Properties.
        UCameraFixupNoiseOperations* CameraFixupNoiseOperations{}; // 0x40
        uint8 padding_1[0x20]{}; // 0x48

        // Functions.
    };


}
