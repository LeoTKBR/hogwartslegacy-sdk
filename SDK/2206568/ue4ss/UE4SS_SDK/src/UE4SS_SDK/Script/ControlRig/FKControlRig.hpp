#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRig.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigFKRigExecuteMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x650
    // Size: 0x668 (unaligned: 0x668, alignment: 0x8)
    class RC_UE4SS_SDK_API UFKControlRig : public WSDK::UControlRig
    {
    public:
        // Properties.
        TArray<bool> IsControlActive{}; // 0x650
        EControlRigFKRigExecuteMode ApplyMode{}; // 0x660
        uint8 padding_1[0x7]{}; // 0x661

        // Functions.
    };


}
