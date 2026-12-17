#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWandLinkUIMiniGame_ButtonMashDifficultyLevels
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWandLinkUIMiniGame_ButtonMashDifficultyLevels& operator=(const FWandLinkUIMiniGame_ButtonMashDifficultyLevels& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AntagonistAttackSpeed{}; // 0x0
        float AntagonistStartingSurgeToPct{}; // 0x4
        float ProtagonistMashInterpToSpeed{}; // 0x8
        float ProtagonistNoMashInterpToZero{}; // 0xC
        float ProtagonistAttackSpeed{}; // 0x10
        float ProtagonistWinConditionPct{}; // 0x14

        // Functions.
    };


}
