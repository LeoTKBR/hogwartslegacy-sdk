#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceDefinition.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvatarPresetDefinition : public WSDK::UDataAsset
    {
    public:
        // Properties.
        EAvatarPresetType PresetType{}; // 0x30
        EGenderEnum Gender{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32
        TMap<FName, FCharacterPieceDefinition> CharacterItems{}; // 0x38

        // Functions.
    };


}
