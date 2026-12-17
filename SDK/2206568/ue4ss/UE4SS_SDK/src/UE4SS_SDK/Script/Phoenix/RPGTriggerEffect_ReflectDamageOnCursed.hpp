#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ActorDamaged.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ReflectDamageOnCursed : public WSDK::URPGTriggerEffect_ActorDamaged
    {
    public:
        // Properties.
        bool RequiresCursed{}; // 0x58
        bool OnPlayer{}; // 0x59
        uint8 padding_1[0x2]{}; // 0x5A
        float DamageScale{}; // 0x5C

        // Functions.
    };


}
