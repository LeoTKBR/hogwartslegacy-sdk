#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedFacialEmotionPriority.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFacialEmotionAnimNotifyState : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        EFacialEmotion FacialEmotion{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float TransitionTime{}; // 0x34
        EManagedFacialEmotionPriority FacialEmotionPriority{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39
        FGameplayTagContainer AnimTags{}; // 0x40
        uint8 padding_3[0x50]{}; // 0x60

        // Functions.
    };


}
