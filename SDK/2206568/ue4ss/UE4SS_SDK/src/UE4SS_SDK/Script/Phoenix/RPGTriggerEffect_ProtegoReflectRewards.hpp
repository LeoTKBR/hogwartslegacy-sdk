#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ProtegoReflectAttack.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ProtegoReflectRewards : public WSDK::URPGTriggerEffect_ProtegoReflectAttack
    {
    public:
        // Properties.
        float FocusAmount{}; // 0x50
        bool RequirePerfect{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
