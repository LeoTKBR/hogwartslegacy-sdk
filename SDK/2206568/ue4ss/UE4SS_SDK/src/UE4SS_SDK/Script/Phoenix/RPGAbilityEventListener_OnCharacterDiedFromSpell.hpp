#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener_OnCharacterDied.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnCharacterDiedFromSpell : public WSDK::URPGAbilityEventListener_OnCharacterDied
    {
    public:
        // Properties.
        FName SpellGroup{}; // 0xA8
        FName SpellName{}; // 0xB0
        bool TargetIsPlayer{}; // 0xB8
        bool TargetIsTeammate{}; // 0xB9
        bool TargetIsEnemy{}; // 0xBA
        bool TargetIsNeutral{}; // 0xBB
        uint8 padding_1[0x4]{}; // 0xBC

        // Functions.
    };


}
