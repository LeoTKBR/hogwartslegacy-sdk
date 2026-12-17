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
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_IdleBreak : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FGameplayTagContainer BaseTags{}; // 0x50
        bool bFootMatch{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FGameplayTag LeftFootTag{}; // 0x74
        FGameplayTag RightFootTag{}; // 0x7C
        bool bIndoorOutdoorMatch{}; // 0x84
        uint8 padding_2[0x3]{}; // 0x85
        FGameplayTag OutdoorsTag{}; // 0x88
        FGameplayTag IndoorsTag{}; // 0x90

        // Functions.
    };


}
