#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_DealDamage_Base.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_DealDamage_Spell_IsSpellName : public WSDK::UModFilter_DealDamage_Base
    {
    public:
        // Properties.
        FName SpellName{}; // 0x30

        // Functions.
    };


}
