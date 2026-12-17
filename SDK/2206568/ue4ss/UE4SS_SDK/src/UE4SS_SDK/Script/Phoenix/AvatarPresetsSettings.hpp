#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarHouse.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHoodPosition.hpp>
#include <UE4SS_SDK/Script/Phoenix/FullbodyAvatarPreset.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearBackSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearFaceSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearHandSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearHeadSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearNeckSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearOutfitSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/HumanCharacterId.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvatarPresetsSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FHumanCharacterId DefaultPIECharacter{}; // 0x28
        FFullbodyAvatarPreset DefaultPIEFullBodyPreset{}; // 0x30
        FGearHeadSlotName DefaultPIEHeadGear{}; // 0x38
        FGearOutfitSlotName DefaultPIEOutfitGear{}; // 0x48
        FGearBackSlotName DefaultPIEBackGear{}; // 0x58
        EHoodPosition DefaultPIEHoodPosition{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        FGearNeckSlotName DefaultPIENeckGear{}; // 0x70
        FGearHandSlotName DefaultPIEHandGear{}; // 0x80
        FGearFaceSlotName DefaultPIEFaceGear{}; // 0x90
        FAvatarHouse DefaultPIEHouse{}; // 0xA0

        // Functions.
    };


}
