#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_AimAtControl.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UIKDriver_AimAt : public WSDK::UIKDriver
    {
    public:
        // Properties.
        TArray<FIKDriver_AimAtControl> AimControls{}; // 0x28

        // Functions.
    };


}
