#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ProtegoReflectAttack.hpp>

namespace WSDK
{
    class URPGAbilityBase;

    // Super Size: 0x50
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ManageTacticianTokens : public WSDK::URPGTriggerEffect_ProtegoReflectAttack
    {
    public:
        // Properties.
        int32 MaxTokens{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        URPGAbilityBase* Ability{}; // 0x58
        float AbilityDuration{}; // 0x60
        bool AbilityOnPlayer{}; // 0x64
        uint8 padding_2[0x2B]{}; // 0x65

        // Functions.
    };


}
