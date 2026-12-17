#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser_AppendToBaseChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAppendToBaseChooser_FlipFlop : public WSDK::UAblAnimationTagChooser_AppendToBaseChooser
    {
    public:
        // Properties.
        FGameplayTagContainer FirstTags{}; // 0x28
        FGameplayTagContainer SecondTags{}; // 0x48

        // Functions.
    };


}
