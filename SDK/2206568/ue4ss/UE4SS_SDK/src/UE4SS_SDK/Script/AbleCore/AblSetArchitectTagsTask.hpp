#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ArchitectType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetArchitectTagsTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FGameplayTagContainer ArchitectTags{}; // 0x70
        bool RemoveTagsAtEndOfTask{}; // 0x90
        bool AddTheseTags{}; // 0x91
        bool RemoveTheseTags{}; // 0x92
        TEnumAsByte<ArchitectType> Type{}; // 0x93
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
