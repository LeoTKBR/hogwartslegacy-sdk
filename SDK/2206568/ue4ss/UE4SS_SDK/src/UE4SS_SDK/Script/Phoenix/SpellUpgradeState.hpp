#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellUpgradeParameters.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x84 (unaligned: 0x84, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSpellUpgradeState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x84;
        }

        FSpellUpgradeState& operator=(const FSpellUpgradeState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SpellName{}; // 0x0
        ESpellCategory SpellCategory{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FName GroupName{}; // 0xC
        FName CurriculumAssociation{}; // 0x14
        FSpellUpgradeParameters SpellUpgradeParameters{}; // 0x1C
        uint8 padding_2[0x4]{}; // 0x7C
        bool NurtureOnly{}; // 0x80
        bool AllowInUI{}; // 0x81
        uint8 padding_3[0x2]{}; // 0x82

        // Functions.
    };


}
