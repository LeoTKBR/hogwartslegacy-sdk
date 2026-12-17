#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceCharacterClassification.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceNiagaraSystem.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceType.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ECharacterPieceGenderEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGloveTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EHatTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EPantLengthEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ERobeShoulderTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ERobeTypeEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EShoeHeightEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ESleeveLengthEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/MaterialOverride.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/MeshOverride.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimInstance;
    class UPoseAsset;
    class USkeletalMesh;

    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCharacterPiece : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FCharacterPieceCharacterClassification CharacterClassification{}; // 0x30
        FCharacterPieceType CharacterPieceType{}; // 0x38
        FGameplayTagContainer Tags{}; // 0x40
        ECharacterPieceGenderEnum Gender{}; // 0x60
        ESleeveLengthEnum SleeveLength{}; // 0x61
        EHatTypeEnum HatType{}; // 0x62
        EShoeHeightEnum ShoeHeight{}; // 0x63
        EPantLengthEnum PantLength{}; // 0x64
        ERobeTypeEnum RobeType{}; // 0x65
        EGloveTypeEnum GloveType{}; // 0x66
        ERobeShoulderTypeEnum RobeShoulderType{}; // 0x67
        USkeletalMesh* DefaultMesh{}; // 0x68
        UPoseAsset* FacialPoseAsset{}; // 0x70
        TArray<FMeshOverride> MeshOverrides{}; // 0x78
        TArray<FMaterialOverride> MaterialOverrides{}; // 0x88
        TArray<FName> RegionNames{}; // 0x98
        TArray<FCharacterPieceNiagaraSystem> NiagaraSystems{}; // 0xA8
        TSubclassOf<UAnimInstance> AnimClass{}; // 0xB8

        // Functions.
        FName ToId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CharacterPiece:ToId", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
