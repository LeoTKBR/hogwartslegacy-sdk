#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_DeathlyHallows : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FGameplayTagContainer BaseTags{}; // 0x50
        FGameplayTag LeftFootTag{}; // 0x70
        FGameplayTag RightFootTag{}; // 0x78
        FGameplayTag StoneTag{}; // 0x80
        FGameplayTag WandTag{}; // 0x88
        FGameplayTag CloakTag{}; // 0x90

        // Functions.
    };


}
