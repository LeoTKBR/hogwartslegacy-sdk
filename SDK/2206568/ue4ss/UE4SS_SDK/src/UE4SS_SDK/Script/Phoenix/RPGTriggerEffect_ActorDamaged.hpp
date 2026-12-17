#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ActorDamaged : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        bool OnlyOnCharacterDied{}; // 0x40
        bool OnEnemy{}; // 0x41
        uint8 padding_1[0xE]{}; // 0x42
        AActor* Owner{}; // 0x50

        // Functions.
    };


}
