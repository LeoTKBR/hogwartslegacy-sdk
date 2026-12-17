#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_TagCooldown : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FGameplayTag CooldownTag{}; // 0x68
        float CooldownDuration{}; // 0x70
        bool bAddToExistingDuration{}; // 0x74
        bool bActivatesCooldown{}; // 0x75
        uint8 padding_1[0x2]{}; // 0x76

        // Functions.
    };


}
