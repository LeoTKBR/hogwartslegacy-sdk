#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_NPCImpactDirection : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FGameplayTag ReactionAnimationTag{}; // 0x50
        FGameplayTag ReactFrontTag{}; // 0x58
        FGameplayTag ReactBackTag{}; // 0x60
        FGameplayTag ReactRightTag{}; // 0x68
        FGameplayTag ReactLeftTag{}; // 0x70
        FGameplayTag ReactUpTag{}; // 0x78
        FGameplayTag ReactDownTag{}; // 0x80

        // Functions.
    };


}
