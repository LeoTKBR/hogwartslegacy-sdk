#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperationState.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupSetPropertiesOperationState : public WSDK::UCameraFixupOperationState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x40

        // Functions.
    };


}
