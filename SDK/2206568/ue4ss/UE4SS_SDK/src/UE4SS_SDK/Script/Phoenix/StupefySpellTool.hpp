#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceThrowSpellTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x890
    // Size: 0x8B8 (unaligned: 0x8B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AStupefySpellTool : public WSDK::AFireOnceThrowSpellTool
    {
    public:
        // Properties.
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x890
        float CharacterDurationScaleTalent{}; // 0x898
        float CharacterDamageTalent{}; // 0x89C
        bool KillAuthorityFigure{}; // 0x8A0
        uint8 padding_1[0x7]{}; // 0x8A1
        TSubclassOf<AMunitionType_Base> UpgradedMunitionActor{}; // 0x8A8
        uint8 padding_2[0x8]{}; // 0x8B0

        // Functions.
    };


}
