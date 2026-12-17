#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ActorDamaged.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ModifyCooldownGroupOnDamage : public WSDK::URPGTriggerEffect_ActorDamaged
    {
    public:
        // Properties.
        FName CooldownGroup{}; // 0x58
        float CooldownModification{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
