#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ActorDamaged.hpp>

namespace WSDK
{
    class URPGTriggerEffect_Base;

    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_TriggerOnActorDamaged : public WSDK::URPGTriggerEffect_ActorDamaged
    {
    public:
        // Properties.
        URPGTriggerEffect_Base* TriggerEffect{}; // 0x58

        // Functions.
    };


}
