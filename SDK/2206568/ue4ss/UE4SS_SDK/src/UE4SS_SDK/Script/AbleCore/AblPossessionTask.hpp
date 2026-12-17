#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPossessionTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EAblAbilityTargetType> m_Possessor{}; // 0x70
        TEnumAsByte<EAblAbilityTargetType> m_PossessionTarget{}; // 0x71
        bool m_UnPossessOnEnd{}; // 0x72
        uint8 padding_1[0x5]{}; // 0x73

        // Functions.
    };


}
