#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemProperties.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UablRepresentInventoryItemTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        ABiped_Player* BipedPlayer{}; // 0x28
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x30
        AActor* SpawnedActor{}; // 0x38
        FInventoryResult InventoryResult{}; // 0x40
        FItemProperties ItemProperties{}; // 0xC8
        uint8 padding_1[0x4]{}; // 0x134

        // Functions.
    };


}
