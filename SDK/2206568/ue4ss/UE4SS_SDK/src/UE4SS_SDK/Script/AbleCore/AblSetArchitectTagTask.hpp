#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ArchitectType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetArchitectTagTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FGameplayTag ArchitectTag{}; // 0x70
        bool RemoveTagAtEndOfTask{}; // 0x78
        bool AddThisTag{}; // 0x79
        bool RemoveThisTag{}; // 0x7A
        TEnumAsByte<ArchitectType> Type{}; // 0x7B
        bool ApplyToAnimationArchitect{}; // 0x7C
        bool ApplyToInteractionArchitect{}; // 0x7D
        uint8 padding_1[0x2]{}; // 0x7E

        // Functions.
    };


}
