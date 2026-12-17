#ifndef UE4SS_SDK_CustomizableCharacter_HPP
#define UE4SS_SDK_CustomizableCharacter_HPP

#include "CustomizableCharacter_enums.hpp"

struct FAnimNode_CustomizableCharacterEyeCap : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    int32 LODThreshold;                                                               // 0x0020 (size: 0x4)
    float BlinkCap;                                                                   // 0x0024 (size: 0x4)

}; // Size: 0x78

struct FAnimNode_CustomizableCharacterFacialPoseBlendNode : public FAnimNode_PoseBlendNode
{
    class UCustomizableCharacterComponent* CustomizableCharacterComponent;            // 0x00A8 (size: 0x8)

}; // Size: 0xB0

struct FAnimNode_CustomizableCharacterLocalModifyBoneScales : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    int32 LODThreshold;                                                               // 0x0020 (size: 0x4)
    class UCustomizableCharacterComponent* CustomizableCharacterComponent;            // 0x0028 (size: 0x8)

}; // Size: 0x60

struct FAnimNode_CustomizableCharacterModifyBoneScales : public FAnimNode_SkeletalControlBase
{
    class UCustomizableCharacterComponent* CustomizableCharacterComponent;            // 0x00C8 (size: 0x8)

}; // Size: 0x100

struct FBoneScaleEntry
{
    FName SliderName;                                                                 // 0x0000 (size: 0x8)
    TArray<FName> BoneNames;                                                          // 0x0008 (size: 0x10)
    float Default;                                                                    // 0x0018 (size: 0x4)
    float Min;                                                                        // 0x001C (size: 0x4)
    float Max;                                                                        // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FBoneScaleRow : public FTableRowBase
{
    TSoftObjectPtr<class USkeleton> Skeleton;                                         // 0x0008 (size: 0x28)
    TArray<FBoneScaleEntry> BoneScaleEntries;                                         // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FCharacterClassificationRow : public FTableRowBase
{
    TSet<FCharacterPieceCharacterType> CharacterTypes;                                // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FCharacterPieceCharacterClassification
{
    FName Type;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FCharacterPieceCharacterType
{
    FName Type;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FCharacterPieceDefinition
{
    class UCharacterPiece* CharacterPiece;                                            // 0x0000 (size: 0x8)
    bool bSetCharacterPieceEvenIfNone;                                                // 0x0008 (size: 0x1)
    bool bIsFlipped;                                                                  // 0x0009 (size: 0x1)
    TMap<FName, float> ScalarOverrides;                                               // 0x0010 (size: 0x50)
    TMap<FName, FLinearColor> VectorOverrides;                                        // 0x0060 (size: 0x50)
    TMap<FName, UTexture*> TextureOverrides;                                          // 0x00B0 (size: 0x50)

}; // Size: 0x100

struct FCharacterPieceNiagaraSystem
{
    class UNiagaraSystem* NiagaraSystem;                                              // 0x0000 (size: 0x8)
    FName SocketName;                                                                 // 0x0008 (size: 0x8)
    FVector Location;                                                                 // 0x0010 (size: 0xC)
    FRotator Rotation;                                                                // 0x001C (size: 0xC)

}; // Size: 0x28

struct FCharacterPieceType
{
    FName Type;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FClothAssetOriginalPhysicsAssets
{
    TMap<UClothingAssetCommon*, UPhysicsAsset*> ClothingAssetToOriginalPhysicsAsset;  // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FClothingAssetName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FDbCharacterPiece : public FTableRowBase
{
    TSoftObjectPtr<class UCharacterPiece> CharacterPiece;                             // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FDbGradientRow : public FTableRowBase
{
    FName DisplayName;                                                                // 0x0008 (size: 0x8)
    TSoftObjectPtr<class UTexture> Texture;                                           // 0x0010 (size: 0x28)

}; // Size: 0x38

struct FDbMaterialRegionPresetRow : public FTableRowBase
{
    TMap<FName, FString> Params;                                                      // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FDbMeshMaterialPresetRow : public FTableRowBase
{
    FName MeshName;                                                                   // 0x0008 (size: 0x8)
    FName PresetName;                                                                 // 0x0010 (size: 0x8)
    TMap<FName, FString> Params;                                                      // 0x0018 (size: 0x50)
    class UTexture2D* Icon;                                                           // 0x0068 (size: 0x8)

}; // Size: 0x70

struct FDbTextureRow : public FTableRowBase
{
    FName DisplayName;                                                                // 0x0008 (size: 0x8)
    FName ParamName;                                                                  // 0x0010 (size: 0x8)
    FString MeshName;                                                                 // 0x0018 (size: 0x10)
    TSoftObjectPtr<class UTexture> Texture;                                           // 0x0028 (size: 0x28)

}; // Size: 0x50

struct FLevelRow : public FTableRowBase
{
    TSoftObjectPtr<class UWorld> Level;                                               // 0x0008 (size: 0x28)
    bool bLoadSky;                                                                    // 0x0030 (size: 0x1)
    FVector Location;                                                                 // 0x0034 (size: 0xC)
    FRotator Rotation;                                                                // 0x0040 (size: 0xC)

}; // Size: 0x50

struct FMaterialOverride
{
    TArray<FMeshRule> Rules;                                                          // 0x0000 (size: 0x10)
    TMap<FName, UMaterialInterface*> Materials;                                       // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FMeshOverride
{
    TArray<FMeshRule> Rules;                                                          // 0x0000 (size: 0x10)
    class USkeletalMesh* Mesh;                                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FMeshRule
{
    FName CharacterID;                                                                // 0x0000 (size: 0x8)
    FName RuleType;                                                                   // 0x0008 (size: 0x8)
    EComparisonEnum Comparison;                                                       // 0x0010 (size: 0x1)
    FName CharacterType;                                                              // 0x0014 (size: 0x8)
    EGenderEnum Gender;                                                               // 0x001C (size: 0x1)
    ESleeveLengthEnum SleeveLength;                                                   // 0x001D (size: 0x1)
    EHatTypeEnum HatType;                                                             // 0x001E (size: 0x1)
    EShoeHeightEnum ShoeHeight;                                                       // 0x001F (size: 0x1)
    EPantLengthEnum PantLength;                                                       // 0x0020 (size: 0x1)
    ERobeTypeEnum RobeType;                                                           // 0x0021 (size: 0x1)
    EGloveTypeEnum GloveType;                                                         // 0x0022 (size: 0x1)
    ERobeShoulderTypeEnum RobeShoulderType;                                           // 0x0023 (size: 0x1)
    FGameplayTagContainer Tags;                                                       // 0x0028 (size: 0x20)
    FGameplayTagContainer CharacterPieceTags;                                         // 0x0048 (size: 0x20)
    TSoftObjectPtr<class UCharacterPiece> CharacterPiece;                             // 0x0068 (size: 0x28)

}; // Size: 0x90

struct FOutfit
{
    TMap<FName, UAddOnMeshProperties*> OutfitItems;                                   // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FOutfitDefinition
{
    TMap<FName, FCharacterPieceDefinition> OutfitItems;                               // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FOutfitType
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FTextureFilterRow
{
    FName DisplayName;                                                                // 0x0000 (size: 0x8)
    FName ParamName;                                                                  // 0x0008 (size: 0x8)
    FString MeshName;                                                                 // 0x0010 (size: 0x10)

}; // Size: 0x20

class ACharacterCreatorGameMode : public AGameModeBase
{
}; // Size: 0x2E8

class ICustomizableCharacterInterface : public IInterface
{
}; // Size: 0x28

class UAddOnMesh : public UObject
{
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0028 (size: 0x8)
    TMap<FName, UMaterialInstanceDynamic*> SlotNameToMaterialInstanceDynamicMap;      // 0x0030 (size: 0x50)
    TArray<UNiagaraComponent*> NiagaraComponents;                                     // 0x0080 (size: 0x10)

}; // Size: 0x98

class UAddOnMeshProperties : public UObject
{
    class UCharacterPiece* CharacterPiece;                                            // 0x0028 (size: 0x8)
    bool bIsFlipped;                                                                  // 0x003C (size: 0x1)
    TMap<FName, float> ScalarOverrides;                                               // 0x0040 (size: 0x50)
    TMap<FName, FLinearColor> VectorOverrides;                                        // 0x0090 (size: 0x50)
    TMap<FName, UTexture*> TextureOverrides;                                          // 0x00E0 (size: 0x50)

}; // Size: 0x130

class UCharacterPiece : public UDataAsset
{
    FCharacterPieceCharacterClassification CharacterClassification;                   // 0x0030 (size: 0x8)
    FCharacterPieceType CharacterPieceType;                                           // 0x0038 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0040 (size: 0x20)
    ECharacterPieceGenderEnum Gender;                                                 // 0x0060 (size: 0x1)
    ESleeveLengthEnum SleeveLength;                                                   // 0x0061 (size: 0x1)
    EHatTypeEnum HatType;                                                             // 0x0062 (size: 0x1)
    EShoeHeightEnum ShoeHeight;                                                       // 0x0063 (size: 0x1)
    EPantLengthEnum PantLength;                                                       // 0x0064 (size: 0x1)
    ERobeTypeEnum RobeType;                                                           // 0x0065 (size: 0x1)
    EGloveTypeEnum GloveType;                                                         // 0x0066 (size: 0x1)
    ERobeShoulderTypeEnum RobeShoulderType;                                           // 0x0067 (size: 0x1)
    class USkeletalMesh* DefaultMesh;                                                 // 0x0068 (size: 0x8)
    class UPoseAsset* FacialPoseAsset;                                                // 0x0070 (size: 0x8)
    TArray<FMeshOverride> MeshOverrides;                                              // 0x0078 (size: 0x10)
    TArray<FMaterialOverride> MaterialOverrides;                                      // 0x0088 (size: 0x10)
    TArray<FName> RegionNames;                                                        // 0x0098 (size: 0x10)
    TArray<FCharacterPieceNiagaraSystem> NiagaraSystems;                              // 0x00A8 (size: 0x10)
    TSubclassOf<class UAnimInstance> AnimClass;                                       // 0x00B8 (size: 0x8)

    void ToId();
}; // Size: 0xC0

class UCustomizableCharacterComponent : public UActorComponent
{
    FName CharacterName;                                                              // 0x00D0 (size: 0x8)
    FName Type;                                                                       // 0x00D8 (size: 0x8)
    EGenderEnum Gender;                                                               // 0x00E0 (size: 0x1)
    FGameplayTagContainer Tags;                                                       // 0x00E8 (size: 0x20)
    FCustomizableCharacterComponentOnCharacterLoadComplete OnCharacterLoadComplete;   // 0x0230 (size: 0x10)
    void CharacterLoadComplete(class AActor* Actor);
    FCustomizableCharacterComponentOnCharacterOutfitLoadComplete OnCharacterOutfitLoadComplete; // 0x0240 (size: 0x10)
    void CharacterOutfitLoadComplete(class AActor* Actor, FName OutfitID);
    FCustomizableCharacterComponentOnAddOnMeshesChangedDynamicDelegate OnAddOnMeshesChangedDynamicDelegate; // 0x0280 (size: 0x10)
    void AddOnMeshesChangedDynamicDelegate(class AActor* Actor);
    FCustomizableCharacterComponentOnGearFinishedLoading OnGearFinishedLoading;       // 0x02A0 (size: 0x10)
    void GearLoadComplete(class AActor* Actor, bool bSuccess);
    FOutfitType CurrentOutfit;                                                        // 0x02F8 (size: 0x8)
    TMap<FName, FOutfit> Outfits;                                                     // 0x0300 (size: 0x50)
    bool bDoAsyncLoad;                                                                // 0x0370 (size: 0x1)
    TMap<FName, UAddOnMesh*> AddOnMeshes;                                             // 0x0378 (size: 0x50)
    TMap<FName, UAddOnMeshProperties*> CharacterItems;                                // 0x03C8 (size: 0x50)
    class UAddOnMesh* MergedMesh;                                                     // 0x0418 (size: 0x8)
    class UPoseAsset* HeadPoseAsset;                                                  // 0x0420 (size: 0x8)
    class UPoseAsset* FacialPoseAsset;                                                // 0x0428 (size: 0x8)
    class UCustomizableCharacterDefinition* CurrentCCDLoading;                        // 0x0578 (size: 0x8)
    class UCustomizableCharacterDefinition* CacheCCD;                                 // 0x0580 (size: 0x8)

    void SpawnEditorCharacter(const class UObject* InWorldContextObject, const FTransform& InTransform, FName InCharacterID, TSubclassOf<class AActor> CharacterClass, const FSpawnEditorCharacterInLoadCompleteFromSpawnDelegate& InLoadCompleteFromSpawnDelegate);
    void SortNames(TArray<FName> Names);
    void SetVectorParameter(FName MeshName, FName ParameterName, FLinearColor Value, bool bResetMaterialParameters);
    void SetTextureParameter(FName MeshName, FName ParameterName, class UTexture* Texture, bool bResetMaterialParameters);
    void SetScaleRootMotion(bool State);
    void SetScale(float NewScale);
    void SetScalarParameter(FName MeshName, FName ParameterName, float Value, bool bResetMaterialParameters);
    void SetForcedLOD(int32 LOD, bool bInFOV);
    void SetFlipped(FName CharacterPieceType, bool bFlip);
    void SetCurrentOutfit(FName OutfitName);
    void SetCharacterID(FName InRegistryID);
    void SetBoneSliderScale(FName BoneName, float Value);
    void SetAsyncLoad(const bool bInAsyncLoad);
    void SetAnimInstanceClass(UClass* NewClass);
    void SetAddOnMesh(FName CharacterPieceType, FName CharacterPieceName, bool bResetMaterialParams);
    void ResolveTextureSoftObjectReference(const TSoftObjectPtr<class UTexture>& TexturePtr);
    void ResetOverridenVectorParameter(FName MeshName, FName ParameterName);
    void ResetOverridenTextureParameter(FName MeshName, FName ParameterName);
    void ResetOverridenScalarParameter(FName MeshName, FName ParameterName);
    void ReloadCharacterWithCallback(FReloadCharacterWithCallbackCharacterLoadComplete CharacterLoadComplete);
    void ReloadCharacter();
    void RecreateClothingActors();
    void RebuildAddOnMeshes();
    void IsVectorParameterOverriden(FName MeshName, FName ParameterName);
    void IsTextureParameterOverriden(FName MeshName, FName ParameterName);
    void IsScalarParameterOverriden(FName MeshName, FName ParameterName);
    void IsLoading();
    void IsAsyncLoad();
    void GetVectorParameters(FName MeshName);
    void GetVectorParameterDefault(FName MeshName, FName ParameterName);
    void GetVectorParameter(FName MeshName, FName ParameterName);
    void GetTypeClassication();
    void GetTextureParameters(FName MeshName);
    void GetTextureParameterDefault(FName MeshName, FName ParameterName);
    void GetTextureParameter(FName MeshName, FName ParameterName);
    void GetSurfaceTypeByName(FName SurfaceName);
    void GetSurfaceTypeBelowActor(class AActor* Actor);
    void GetSurfaceNameBelowActor(class AActor* Actor);
    void GetSurfaceName(TEnumAsByte<EPhysicalSurface> SurfaceType);
    void GetSkeletalMeshName(FName MeshName);
    void GetScaleRootMotion();
    void GetScale();
    void GetScalarParameters(FName MeshName);
    void GetScalarParameterDefault(FName MeshName, FName ParameterName);
    void GetScalarParameter(FName MeshName, FName ParameterName);
    void GetRandomStream();
    void GetRandomFloat();
    void GetRandomColorFromColorPalette();
    void GetOutfits();
    void GetMeshTriangleCount(FName Name, int32 LOD);
    void GetMeshNames();
    void GetMeshDrawCount(FName Name, int32 LOD);
    void GetLODInfo(int32 LOD, int32& TriangleCount, int32& DrawCallCount, int32& MeshCount);
    void GetHeadAddOnMeshProperties();
    void GetCurrentOutfit();
    void GetClassicationSubTypes(FName Classification);
    void GetClassicationFromSubType(FName SubType);
    void GetCharacterItems();
    void GetCharacterID(FName& OutCharacterID);
    void GetBoneSliderScale(FName BoneSliderName);
    void GetAllSurfaceNames();
    void GetAllOutfitItemTypes();
    void GetAllCharacterTypes();
    void GetAllCharacterPieceClassifications();
    void GetAllCharacterItemTypes();
    void GetAllCharacterIDsOfTypeForEditor(FName SubtypeID);
    void GetAddOnMeshProperties(FName Name);
    void GetAddOnMeshPieceName(FName Name);
    void GetAddOnMeshes();
    void GetAddOnMeshBP(FName Name);
    void EditorSave();
    void DrawSkeletalCapsules(FLinearColor Color, float LineThickness);
    void DrawClothCapsules(FLinearColor Color, float LineThickness);
    void CreateTextureFromRenderTarget(class UTextureRenderTarget2D* RenderTarget, FString PackageName);
    void CreateCharacterDefinition(const FName& CharName, const FName& CharacterSubtype, const FName& SkeletonType, const FName& CharacterGender, FString& OutOptionalErrorMsg);
    void ComputeBoundsScreenSize();
}; // Size: 0x590

class UCustomizableCharacterDefinition : public UDataAsset
{
    EGenderEnum Gender;                                                               // 0x0030 (size: 0x1)
    TMap<FName, float> BoneScaleValues;                                               // 0x0038 (size: 0x50)
    float Scale;                                                                      // 0x0088 (size: 0x4)
    TMap<FName, FCharacterPieceDefinition> CharacterItems;                            // 0x0090 (size: 0x50)
    TMap<FName, FOutfitDefinition> Outfits;                                           // 0x00E0 (size: 0x50)
    TArray<UObject*> ExtraObjects;                                                    // 0x0130 (size: 0x10)

}; // Size: 0x140

class ULoadEntry : public UObject
{
}; // Size: 0x28

class ULoadIntoCurrentOutfitLoadEntry : public ULoadEntry
{
    FOutfitDefinition OutfitToLoad;                                                   // 0x0028 (size: 0x50)

}; // Size: 0x80

class UPoseNamesAssetUserData : public UAssetUserData
{
    TArray<FName> PoseNames;                                                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class USetCurrentOutfitLoadEntry : public ULoadEntry
{
}; // Size: 0x30

class UTextureFilterDataAsset : public UDataAsset
{
    TMap<TSoftObjectPtr<class UTexture>, FTextureFilterRow> filters;                  // 0x0030 (size: 0x50)

}; // Size: 0x80

#endif
