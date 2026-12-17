#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionsCapsuleScalingTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bUseHeightAsRadius{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float RadiusMultiplier{}; // 0x74
        float HalfHeightMultiplier{}; // 0x78
        bool bRestoreAtEndTask{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D
        FAlphaBlend BlendTime{}; // 0x80

        // Functions.
    };


}
