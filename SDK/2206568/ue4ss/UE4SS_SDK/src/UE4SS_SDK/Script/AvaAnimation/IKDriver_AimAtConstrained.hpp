#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver_AimAtConstrainedControl.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UIKDriver_AimAtConstrained : public WSDK::UIKDriver
    {
    public:
        // Properties.
        TArray<FIKDriver_AimAtConstrainedControl> AimControls{}; // 0x28
        uint8 padding_1[0x350]{}; // 0x38

        // Functions.
    };


}
