#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_AffectedBySpell.hpp>

namespace WSDK
{
    class URPGAbilityBase;

    // Super Size: 0x88
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ManageMomentumTokens : public WSDK::URPGTriggerEffect_AffectedBySpell
    {
    public:
        // Properties.
        URPGAbilityBase* Ability{}; // 0x88
        float AbilityDuration{}; // 0x90
        bool AbilityOnPlayer{}; // 0x94
        uint8 padding_1[0x1B]{}; // 0x95

        // Functions.
    };


}
