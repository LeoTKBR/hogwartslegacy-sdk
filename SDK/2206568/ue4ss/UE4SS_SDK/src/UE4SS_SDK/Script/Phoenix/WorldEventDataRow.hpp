#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EProductionStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventPersistenceInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventTimeSpan.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UWorldEventCondition;
    class UWorldEventSocketPreview;

    // Super Size: 0x8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldEventDataRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FWorldEventDataRow& operator=(const FWorldEventDataRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName WorldEventName{}; // 0x8
        EProductionStatus ProductionStatus{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FString EventDescription{}; // 0x18
        FSoftObjectPath WorldEvent{}; // 0x28
        int32 NumberOfAllowedActiveInstances{}; // 0x40
        bool bPersistentEvent{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45
        FWorldEventPersistenceInfo PersistenceInfo{}; // 0x48
        bool bRepeatable{}; // 0x50
        bool bCanSpawnAtLocationWithActivity{}; // 0x51
        uint8 padding_3[0xE]{}; // 0x52
        FWorldEventTimeSpan EventCooldownTime{}; // 0x60
        bool bOverrideLocatorCooldown{}; // 0x70
        uint8 padding_4[0x3]{}; // 0x71
        FWorldEventTimeSpan LocatorCooldownOverride{}; // 0x74
        bool bIgnoreStreamoutVolume{}; // 0x84
        bool bTestMinimumDistanceFromAnotherWorldEvent{}; // 0x85
        uint8 padding_5[0x2]{}; // 0x86
        float MinimumDistanceFromAnotherWorldEvent{}; // 0x88
        int32 PercentChanceOfBeingSelected{}; // 0x8C
        FGameplayTagContainer LocationRequiredDescriptors{}; // 0x90
        FGameplayTagContainer LocationDeniedDescriptors{}; // 0xB0
        FGameplayTag StartTriggerTag{}; // 0xD0
        UWorldEventSocketPreview* PreviewData{}; // 0xD8
        FSoftObjectPath PreviewLevel{}; // 0xE0
        TArray<UWorldEventCondition*> Conditions{}; // 0xF8

        // Functions.
    };


}
