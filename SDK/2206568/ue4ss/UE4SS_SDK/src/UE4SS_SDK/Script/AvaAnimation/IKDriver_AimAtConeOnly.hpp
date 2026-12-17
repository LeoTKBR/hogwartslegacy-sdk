#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_AimAtConeOnlyControl.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UIKDriver_AimAtConeOnly : public WSDK::UIKDriver
    {
    public:
        // Properties.
        TArray<FIKDriver_AimAtConeOnlyControl> AimControls{}; // 0x28
        uint8 padding_1[0x50]{}; // 0x38

        // Functions.
    };


}
