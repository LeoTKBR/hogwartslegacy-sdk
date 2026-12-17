#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitectTagProvider.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimTag_Enemy_POIStance : public WSDK::UAnimationArchitectTagProvider
    {
    public:
        // Properties.
        FGameplayTagContainer AnimTags{}; // 0x28
        bool bDesiredPOIAttackStance{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
