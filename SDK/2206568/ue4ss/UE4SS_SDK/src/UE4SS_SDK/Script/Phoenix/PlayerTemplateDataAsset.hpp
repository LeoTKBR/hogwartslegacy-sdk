#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearBackSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearFaceSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearHandSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearHeadSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearNeckSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearOutfitSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemInput.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockChange.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellDiamondInput.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerTemplateDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        int32 PlayerLevel{}; // 0x30
        bool OverrideGearStatWithExpected{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        FGearHeadSlotName HeadGear{}; // 0x38
        FName HeadGearTrait{}; // 0x48
        int32 HeadUpgrades{}; // 0x50
        int32 HeadStatOverride{}; // 0x54
        FGearBackSlotName BackGear{}; // 0x58
        FName BackGearTrait{}; // 0x68
        int32 BackUpgrades{}; // 0x70
        int32 BackStatOverride{}; // 0x74
        FGearOutfitSlotName OutfitGear{}; // 0x78
        FName OutfitGearTrait{}; // 0x88
        int32 OutfitUpgrades{}; // 0x90
        int32 OutfitStatOverride{}; // 0x94
        FGearNeckSlotName NeckGear{}; // 0x98
        FName NeckGearTrait{}; // 0xA8
        int32 NeckUpgrades{}; // 0xB0
        int32 NeckStatOverride{}; // 0xB4
        FGearHandSlotName HandGear{}; // 0xB8
        FName HandGearTrait{}; // 0xC8
        int32 HandUpgrades{}; // 0xD0
        int32 HandStatOverride{}; // 0xD4
        FGearFaceSlotName FaceGear{}; // 0xD8
        FName FaceGearTrait{}; // 0xE8
        int32 FaceUpgrades{}; // 0xF0
        int32 FaceStatOverride{}; // 0xF4
        TArray<FItemInput> ItemsToAdd{}; // 0xF8
        TArray<FName> Talents{}; // 0x108
        TArray<FSpellDiamondInput> SpellsToSlot{}; // 0x118
        TArray<FLockChange> LocksToChange{}; // 0x128

        // Functions.
    };


}
