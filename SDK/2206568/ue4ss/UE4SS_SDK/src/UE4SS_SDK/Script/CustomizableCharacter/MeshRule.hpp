#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPiece.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EComparisonEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGloveTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EHatTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EPantLengthEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ERobeShoulderTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ERobeTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EShoeHeightEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ESleeveLengthEnum.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCharacterPiece;

    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMeshRule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FMeshRule& operator=(const FMeshRule& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName CharacterID{}; // 0x0
        FName RuleType{}; // 0x8
        EComparisonEnum Comparison{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FName CharacterType{}; // 0x14
        EGenderEnum Gender{}; // 0x1C
        ESleeveLengthEnum SleeveLength{}; // 0x1D
        EHatTypeEnum HatType{}; // 0x1E
        EShoeHeightEnum ShoeHeight{}; // 0x1F
        EPantLengthEnum PantLength{}; // 0x20
        ERobeTypeEnum RobeType{}; // 0x21
        EGloveTypeEnum GloveType{}; // 0x22
        ERobeShoulderTypeEnum RobeShoulderType{}; // 0x23
        uint8 padding_2[0x4]{}; // 0x24
        FGameplayTagContainer Tags{}; // 0x28
        FGameplayTagContainer CharacterPieceTags{}; // 0x48
        TSoftObjectPtr<UCharacterPiece> CharacterPiece{}; // 0x68

        // Functions.
    };


}
