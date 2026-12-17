#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcTargetingModifierTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bModifyTargetingModifierAtTaskStart{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float TargetingModifierAtTaskStart{}; // 0x74
        bool bModifyTargetingModifierAtTaskEnd{}; // 0x78
        uint8 padding_2[0x3]{}; // 0x79
        float TargetingModifierAtTaskEnd{}; // 0x7C
        bool bRestoreTargetingModifierAtTaskEnd{}; // 0x80
        uint8 padding_3[0x7]{}; // 0x81

        // Functions.
    };


}
