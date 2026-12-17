#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    class AMunitionType_Hitbox;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UablAttackHitboxTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        AMunitionType_Hitbox* MunitionInstance{}; // 0x28

        // Functions.
    };


}
