#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser_AppendToBaseChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAppendToBaseChooser_TrollSwing : public WSDK::UAblAnimationTagChooser_AppendToBaseChooser
    {
    public:
        // Properties.
        FGameplayTag ForehandTag{}; // 0x28
        FGameplayTag BackhandTag{}; // 0x30
        FGameplayTag SplitTag{}; // 0x38
        FGameplayTag FromRunTag{}; // 0x40
        FGameplayTag StepBackTag{}; // 0x48
        float StepBackDistance{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
