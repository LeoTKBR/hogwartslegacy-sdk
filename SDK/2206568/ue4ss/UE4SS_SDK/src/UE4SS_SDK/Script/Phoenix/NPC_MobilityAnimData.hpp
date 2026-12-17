#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityAbilityData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityAnimBlendSpaceData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityAnimSpeedData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_MobilityAnimData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FNPC_MobilityAnimData& operator=(const FNPC_MobilityAnimData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UAblAbility> IdleAbilityPtr{}; // 0x0
        TSubclassOf<UAblAbility> MoveAbilityPtr{}; // 0x8
        FGameplayTagContainer MoveTags{}; // 0x10
        FNPC_MobilityAbilityData MoveStart{}; // 0x30
        FNPC_MobilityAbilityData MoveStop{}; // 0x60
        FNPC_MobilityAbilityData MovePivot{}; // 0x90
        TArray<FNPC_MobilityAnimSpeedData> AnimSpeedData{}; // 0xC0
        TArray<FNPC_MobilityAnimBlendSpaceData> BlendSpaceData{}; // 0xD0

        // Functions.
    };


}
