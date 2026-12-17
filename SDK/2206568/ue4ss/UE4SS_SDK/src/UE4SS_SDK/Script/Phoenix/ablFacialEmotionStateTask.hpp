#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedFacialEmotionPriority.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UablFacialEmotionStateTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EFacialEmotion FacialEmotion{}; // 0x70
        EManagedFacialEmotionPriority FacialEmotionPriority{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        float TransitionTime{}; // 0x74
        FGameplayTagContainer AnimTags{}; // 0x78

        // Functions.
    };


}
