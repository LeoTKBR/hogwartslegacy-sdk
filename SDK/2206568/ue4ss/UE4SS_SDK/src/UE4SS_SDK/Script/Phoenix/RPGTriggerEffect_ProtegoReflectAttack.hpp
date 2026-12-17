#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ProtegoReflectAttack : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x40
        AActor* Owner{}; // 0x48

        // Functions.
    };


}
