#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRig.hpp>

namespace WSDK
{
    // Super Size: 0x650
    // Size: 0x660 (unaligned: 0x660, alignment: 0x8)
    class RC_UE4SS_SDK_API UAdditiveControlRig : public WSDK::UControlRig
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x650

        // Functions.
    };


}
