#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELevelComparison.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnCharacterDied : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        bool bKillInstigatorMustBeAbilityOwner{}; // 0x98
        ELevelComparison LevelComparison{}; // 0x99
        uint8 padding_1[0x2]{}; // 0x9A
        int32 LevelDifference{}; // 0x9C
        float MaximumDistance{}; // 0xA0
        uint8 padding_2[0x4]{}; // 0xA4

        // Functions.
    };


}
