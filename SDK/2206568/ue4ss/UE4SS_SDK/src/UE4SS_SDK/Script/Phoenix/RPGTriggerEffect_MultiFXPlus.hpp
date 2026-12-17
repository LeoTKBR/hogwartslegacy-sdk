#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXPlus.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_MultiFXPlus : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        FMultiFXPlus FXData{}; // 0x40
        FMultiFXPlus ActivateFx{}; // 0xB0
        FMultiFXPlus DeactivateFX{}; // 0x120
        uint8 padding_1[0x20]{}; // 0x190

        // Functions.
    };


}
