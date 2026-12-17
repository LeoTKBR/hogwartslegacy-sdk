#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/SelectableName.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_SpellCooldown_Base.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_SpellCooldown_MatchesSpellIdentity : public WSDK::UModFilter_SpellCooldown_Base
    {
    public:
        // Properties.
        FSelectableName SpellIdentity{}; // 0x30

        // Functions.
    };


}
