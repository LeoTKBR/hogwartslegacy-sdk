#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_DealAOEDamage : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        int32 DamageAmount{}; // 0x40
        int32 DamageRadius{}; // 0x44

        // Functions.
    };


}
