#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectArchitectVfxWorldLocalType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblObjectArchitectTagChooser;
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayObjectArchitectVfxTaskBase : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FGameplayTagContainer BaseObjectArchitectTags{}; // 0x70
        TArray<UAblObjectArchitectTagChooser*> TagChoosers{}; // 0x90
        TArray<UAblTaskCondition*> Conditions{}; // 0xA0
        bool bSpawnSystemAttached{}; // 0xB0
        uint8 padding_1[0x3]{}; // 0xB1
        FName AttachPointName{}; // 0xB4
        bool bAutoDestroy{}; // 0xBC
        bool bDeactivateAtTaskEnd{}; // 0xBD
        bool bDestroyAtTaskEnd{}; // 0xBE
        bool bIncludeActorScale{}; // 0xBF
        TEnumAsByte<EAttachLocation::Type> AttachLocation{}; // 0xC0
        EObjectArchitectVfxWorldLocalType WorldOrLocalSpace{}; // 0xC1
        uint8 padding_2[0x6]{}; // 0xC2

        // Functions.
    };


}
