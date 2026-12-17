#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>

namespace WSDK
{
    class ASpellTool;

    // Super Size: 0x360
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_SuperSonicSpell : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x360
        ASpellTool* SpellTool{}; // 0x368
        bool AlwaysHit{}; // 0x370
        uint8 padding_2[0x3]{}; // 0x371
        float IncreaseRangeBy{}; // 0x374
        bool IgnoreProtego{}; // 0x378
        uint8 padding_3[0x27]{}; // 0x379

        // Functions.
    };


}
