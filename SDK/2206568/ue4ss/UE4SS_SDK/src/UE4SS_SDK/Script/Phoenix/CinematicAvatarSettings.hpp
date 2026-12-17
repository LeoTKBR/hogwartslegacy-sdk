#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvatarHouse.hpp>
#include <UE4SS_SDK/Script/Phoenix/FullbodyAvatarPreset.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearBackSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearHandSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearHeadSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearNeckSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearOutfitSlotName.hpp>
#include <UE4SS_SDK/Script/Phoenix/GenderVoice.hpp>
#include <UE4SS_SDK/Script/Phoenix/HumanCharacterId.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCinematicAvatarSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FCinematicAvatarSettings& operator=(const FCinematicAvatarSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FHumanCharacterId Character{}; // 0x0
        FFullbodyAvatarPreset FullBodyPreset{}; // 0x8
        FGenderVoice GenderVoice{}; // 0x10
        FGearHeadSlotName HeadGear{}; // 0x18
        FGearOutfitSlotName OutfitGear{}; // 0x28
        FGearBackSlotName BackGear{}; // 0x38
        FGearNeckSlotName NeckGear{}; // 0x48
        FGearHandSlotName HandGear{}; // 0x58
        FAvatarHouse House{}; // 0x68

        // Functions.
    };


}
