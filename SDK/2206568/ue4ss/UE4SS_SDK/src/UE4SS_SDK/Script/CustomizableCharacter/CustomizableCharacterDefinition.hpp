#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceDefinition.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/OutfitDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UCustomizableCharacterDefinition : public WSDK::UDataAsset
    {
    public:
        // Properties.
        EGenderEnum Gender{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TMap<FName, float> BoneScaleValues{}; // 0x38
        float Scale{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C
        TMap<FName, FCharacterPieceDefinition> CharacterItems{}; // 0x90
        TMap<FName, FOutfitDefinition> Outfits{}; // 0xE0
        TArray<UObject*> ExtraObjects{}; // 0x130

        // Functions.
    };


}
