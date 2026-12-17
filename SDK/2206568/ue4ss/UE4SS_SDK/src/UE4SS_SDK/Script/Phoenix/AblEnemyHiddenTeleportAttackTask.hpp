#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHiddenTeleportAttackStep.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblObjectArchitectTagChooser;

    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyHiddenTeleportAttackTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EHiddenTeleportAttackStep Step{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FGameplayTagContainer TargetLocationVfxBaseTags{}; // 0x78
        TArray<UAblObjectArchitectTagChooser*> TargetLocationVfxTagChoosers{}; // 0x98

        // Functions.
    };


}
