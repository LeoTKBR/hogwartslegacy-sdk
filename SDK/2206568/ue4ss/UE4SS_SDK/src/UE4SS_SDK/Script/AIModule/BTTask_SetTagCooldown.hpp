#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_SetTagCooldown : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FGameplayTag CooldownTag{}; // 0x70
        bool bAddToExistingDuration{}; // 0x78
        uint8 padding_1[0x3]{}; // 0x79
        float CooldownDuration{}; // 0x7C

        // Functions.
    };


}
