#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class URPGAbility;
    class URPGTriggerEffect_Base;

    // Super Size: 0x40
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_OnSpellCast : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        TArray<FName> SpellNames{}; // 0x40
        bool bOnlyDiamondSpells{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51
        TArray<URPGTriggerEffect_Base*> TriggerEffects{}; // 0x58
        AActor* Owner{}; // 0x68
        URPGAbility* OwnerAbility{}; // 0x70
        uint8 padding_2[0x8]{}; // 0x78

        // Functions.
    };


}
