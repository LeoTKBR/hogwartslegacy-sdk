#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSpellCooldownAmendInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSpellCooldownAmendInfo& operator=(const FSpellCooldownAmendInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SpellName{}; // 0x0
        FName SpellGroup{}; // 0x8
        float CooldownTime{}; // 0x10
        float CooldownAmount{}; // 0x14
        float CooldownDelta{}; // 0x18
        bool bIsInCombat{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
