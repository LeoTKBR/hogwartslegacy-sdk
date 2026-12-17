#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_OnEpiskey.hpp>

namespace WSDK
{
    class URPGAbilityBase;

    // Super Size: 0x58
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_TriggerAbilityOnEpiskey : public WSDK::URPGTriggerEffect_OnEpiskey
    {
    public:
        // Properties.
        float AbilityBaseTime{}; // 0x58
        float AbilityTimePerHealth{}; // 0x5C
        float AbilityTimeMax{}; // 0x60
        bool AbilityOnPlayer{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        URPGAbilityBase* Ability{}; // 0x68

        // Functions.
    };


}
