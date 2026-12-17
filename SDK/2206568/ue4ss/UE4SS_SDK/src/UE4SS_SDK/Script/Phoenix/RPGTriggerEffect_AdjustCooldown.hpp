#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AdjustCooldown : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        bool bRelyOnItemEffectiveness{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float CooldownAdjustAmount{}; // 0x44

        // Functions.
    };


}
