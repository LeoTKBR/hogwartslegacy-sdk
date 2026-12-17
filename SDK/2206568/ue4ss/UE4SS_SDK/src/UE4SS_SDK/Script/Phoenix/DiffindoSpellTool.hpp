#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x7F0
    // Size: 0x838 (unaligned: 0x838, alignment: 0x8)
    class RC_UE4SS_SDK_API ADiffindoSpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        int32 ProjectileTargetHalfAngleXY{}; // 0x7F0
        int32 ProjectileTargetHalfAngleZ{}; // 0x7F4
        bool TargetObjects{}; // 0x7F8
        uint8 padding_1[0x7]{}; // 0x7F9
        TSubclassOf<AMunitionType_Base> UpgradedMunitionActor{}; // 0x800
        uint8 padding_2[0x30]{}; // 0x808

        // Functions.
    };


}
