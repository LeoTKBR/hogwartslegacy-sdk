#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>

namespace WSDK
{
    // Super Size: 0x7F0
    // Size: 0x800 (unaligned: 0x800, alignment: 0x8)
    class RC_UE4SS_SDK_API AMeleeSpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        float MeleeRange{}; // 0x7F0
        float MeleeHalfAngle{}; // 0x7F4
        bool HitMultipleTargets{}; // 0x7F8
        bool OnlyAffectCharacters{}; // 0x7F9
        bool CastAtTarget{}; // 0x7FA
        uint8 padding_1[0x5]{}; // 0x7FB

        // Functions.
    };


}
