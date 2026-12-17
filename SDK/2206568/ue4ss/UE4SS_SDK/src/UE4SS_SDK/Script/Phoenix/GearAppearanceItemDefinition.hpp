#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearCharacterPieceDefinition.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UGearAppearanceItemDefinition : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FName GearAppearanceID{}; // 0x30
        EGearSlotIDEnum GearSlot{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        TMap<FName, FGearCharacterPieceDefinition> OutfitItems{}; // 0x40

        // Functions.
    };


}
