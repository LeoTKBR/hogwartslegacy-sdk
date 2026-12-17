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
    // Size: 0x800 (unaligned: 0x800, alignment: 0x8)
    class RC_UE4SS_SDK_API AAOESpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        bool bTargetCharacter{}; // 0x7F0
        bool bTargetObject{}; // 0x7F1
        bool bPlayOnGround{}; // 0x7F2
        uint8 padding_1[0x1]{}; // 0x7F3
        float NoTargetDistance{}; // 0x7F4
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x7F8

        // Functions.
    };


}
