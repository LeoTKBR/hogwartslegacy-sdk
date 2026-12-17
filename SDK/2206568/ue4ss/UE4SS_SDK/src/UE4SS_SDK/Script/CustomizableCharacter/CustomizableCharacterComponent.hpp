#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/Outfit.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/OutfitType.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/EPhysicalSurface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAddOnMesh;
    class UAddOnMeshProperties;
    class UCustomizableCharacterDefinition;
    class UObject;
    class UPoseAsset;
    class UTexture2D;
    class UTexture;
    class UTextureRenderTarget2D;

    // Super Size: 0xD0
    // Size: 0x590 (unaligned: 0x590, alignment: 0x8)
    class RC_UE4SS_SDK_API UCustomizableCharacterComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FName CharacterName{}; // 0xD0
        FName Type{}; // 0xD8
        EGenderEnum Gender{}; // 0xE0
        uint8 padding_1[0x7]{}; // 0xE1
        FGameplayTagContainer Tags{}; // 0xE8
        uint8 padding_2[0x128]{}; // 0x108
        FMulticastScriptDelegate OnCharacterLoadComplete{}; // 0x230
        FMulticastScriptDelegate OnCharacterOutfitLoadComplete{}; // 0x240
        uint8 padding_3[0x30]{}; // 0x250
        FMulticastScriptDelegate OnAddOnMeshesChangedDynamicDelegate{}; // 0x280
        uint8 padding_4[0x10]{}; // 0x290
        FMulticastScriptDelegate OnGearFinishedLoading{}; // 0x2A0
        uint8 padding_5[0x48]{}; // 0x2B0
        FOutfitType CurrentOutfit{}; // 0x2F8
        TMap<FName, FOutfit> Outfits{}; // 0x300
        uint8 padding_6[0x20]{}; // 0x350
        bool bDoAsyncLoad{}; // 0x370
        uint8 padding_7[0x7]{}; // 0x371
        TMap<FName, UAddOnMesh*> AddOnMeshes{}; // 0x378
        TMap<FName, UAddOnMeshProperties*> CharacterItems{}; // 0x3C8
        UAddOnMesh* MergedMesh{}; // 0x418
        UPoseAsset* HeadPoseAsset{}; // 0x420
        UPoseAsset* FacialPoseAsset{}; // 0x428
        uint8 padding_8[0x148]{}; // 0x430
        UCustomizableCharacterDefinition* CurrentCCDLoading{}; // 0x578
        UCustomizableCharacterDefinition* CacheCCD{}; // 0x580
        uint8 padding_9[0x8]{}; // 0x588

        // Functions.
        static AActor* SpawnEditorCharacter(UObject* InWorldContextObject, FTransform& InTransform, FName InCharacterID, TSubclassOf<AActor> CharacterClass, FScriptDelegate& InLoadCompleteFromSpawnDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SpawnEditorCharacter", 104)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCharacterID, FName, 0x40)
            UE_COPY_PROPERTY_CUSTOM(CharacterClass, TSubclassOf<AActor>, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(InLoadCompleteFromSpawnDelegate, FScriptDelegate, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x60)
        }
        static TArray<FName> SortNames(TArray<FName> Names)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SortNames", 32)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(Names, TArray<FName>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x10)
        }
        void SetVectorParameter(FName MeshName, FName ParameterName, FLinearColor Value, bool bResetMaterialParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetVectorParameter", 33)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bResetMaterialParameters, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetTextureParameter(FName MeshName, FName ParameterName, UTexture* Texture, bool bResetMaterialParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetTextureParameter", 25)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bResetMaterialParameters, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetScaleRootMotion(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetScaleRootMotion", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScale(float NewScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScalarParameter(FName MeshName, FName ParameterName, float Value, bool bResetMaterialParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetScalarParameter", 21)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bResetMaterialParameters, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetForcedLOD(int32 LOD, bool bInFOV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetForcedLOD", 5)
            UE_COPY_PROPERTY_CUSTOM(LOD, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInFOV, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetFlipped(FName CharacterPieceType, bool bFlip)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetFlipped", 9)
            UE_COPY_PROPERTY_CUSTOM(CharacterPieceType, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFlip, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCurrentOutfit(FName OutfitName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetCurrentOutfit", 8)
            UE_COPY_PROPERTY_CUSTOM(OutfitName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterID(FName InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetCharacterID", 8)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBoneSliderScale(FName BoneName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetBoneSliderScale", 12)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        bool SetAsyncLoad(bool bInAsyncLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetAsyncLoad", 2)
            UE_COPY_PROPERTY_CUSTOM(bInAsyncLoad, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void SetAnimInstanceClass(UClass* NewClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetAnimInstanceClass", 8)
            UE_COPY_PROPERTY_CUSTOM(NewClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAddOnMesh(FName CharacterPieceType, FName CharacterPieceName, bool bResetMaterialParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:SetAddOnMesh", 17)
            UE_COPY_PROPERTY_CUSTOM(CharacterPieceType, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterPieceName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bResetMaterialParams, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        static UTexture* ResolveTextureSoftObjectReference(TSoftObjectPtr<UTexture>& TexturePtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:ResolveTextureSoftObjectReference", 48)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TexturePtr, TSoftObjectPtr<UTexture>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x28)
        }
        bool ResetOverridenVectorParameter(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:ResetOverridenVectorParameter", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool ResetOverridenTextureParameter(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:ResetOverridenTextureParameter", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool ResetOverridenScalarParameter(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:ResetOverridenScalarParameter", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void ReloadCharacterWithCallback(FScriptDelegate CharacterLoadComplete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:ReloadCharacterWithCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(CharacterLoadComplete, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReloadCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:ReloadCharacter", 0)
            UE_CALL_FUNCTION()
        }
        void RecreateClothingActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:RecreateClothingActors", 0)
            UE_CALL_FUNCTION()
        }
        void RebuildAddOnMeshes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:RebuildAddOnMeshes", 0)
            UE_CALL_FUNCTION()
        }
        bool IsVectorParameterOverriden(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:IsVectorParameterOverriden", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsTextureParameterOverriden(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:IsTextureParameterOverriden", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsScalarParameterOverriden(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:IsScalarParameterOverriden", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsLoading()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:IsLoading", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAsyncLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:IsAsyncLoad", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TMap<FName, FLinearColor> GetVectorParameters(FName MeshName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetVectorParameters", 88)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, FLinearColor), 0x8)
        }
        FLinearColor GetVectorParameterDefault(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetVectorParameterDefault", 32)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        FLinearColor GetVectorParameter(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetVectorParameter", 32)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x10)
        }
        FName GetTypeClassication()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetTypeClassication", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        TMap<FName, UTexture*> GetTextureParameters(FName MeshName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetTextureParameters", 88)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, UTexture*), 0x8)
        }
        UTexture* GetTextureParameterDefault(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetTextureParameterDefault", 24)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x10)
        }
        UTexture* GetTextureParameter(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetTextureParameter", 24)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x10)
        }
        static TEnumAsByte<EPhysicalSurface> GetSurfaceTypeByName(FName SurfaceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetSurfaceTypeByName", 9)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(SurfaceName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPhysicalSurface>, 0x8)
        }
        static TEnumAsByte<EPhysicalSurface> GetSurfaceTypeBelowActor(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetSurfaceTypeBelowActor", 9)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPhysicalSurface>, 0x8)
        }
        static FName GetSurfaceNameBelowActor(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetSurfaceNameBelowActor", 16)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName GetSurfaceName(TEnumAsByte<EPhysicalSurface> SurfaceType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetSurfaceName", 12)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(SurfaceType, TEnumAsByte<EPhysicalSurface>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        FName GetSkeletalMeshName(FName MeshName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetSkeletalMeshName", 16)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        bool GetScaleRootMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetScaleRootMotion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TMap<FName, float> GetScalarParameters(FName MeshName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetScalarParameters", 88)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, float), 0x8)
        }
        float GetScalarParameterDefault(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetScalarParameterDefault", 20)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetScalarParameter(FName MeshName, FName ParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetScalarParameter", 20)
            UE_COPY_PROPERTY_CUSTOM(MeshName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static FRandomStream GetRandomStream()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetRandomStream", 8)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRandomStream, 0x0)
        }
        static float GetRandomFloat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetRandomFloat", 4)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FColor GetRandomColorFromColorPalette()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetRandomColorFromColorPalette", 4)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x0)
        }
        TMap<FName, FOutfit> GetOutfits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetOutfits", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, FOutfit), 0x0)
        }
        int32 GetMeshTriangleCount(FName Name, int32 LOD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetMeshTriangleCount", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LOD, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        TArray<FName> GetMeshNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetMeshNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        int32 GetMeshDrawCount(FName Name, int32 LOD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetMeshDrawCount", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LOD, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        void GetLODInfo(int32 LOD, int32& TriangleCount, int32& DrawCallCount, int32& MeshCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetLODInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(LOD, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TriangleCount, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(DrawCallCount, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MeshCount, int32, 0xC)
        }
        UAddOnMeshProperties* GetHeadAddOnMeshProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetHeadAddOnMeshProperties", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAddOnMeshProperties*, 0x0)
        }
        FOutfit GetCurrentOutfit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetCurrentOutfit", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FOutfit, 0x0)
        }
        static TArray<FName> GetClassicationSubTypes(FName Classification)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetClassicationSubTypes", 24)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(Classification, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static FName GetClassicationFromSubType(FName SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetClassicationFromSubType", 16)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(SubType, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        TMap<FName, UAddOnMeshProperties*> GetCharacterItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetCharacterItems", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, UAddOnMeshProperties*), 0x0)
        }
        bool GetCharacterID(FName& OutCharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetCharacterID", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCharacterID, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetBoneSliderScale(FName BoneSliderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetBoneSliderScale", 12)
            UE_COPY_PROPERTY_CUSTOM(BoneSliderName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static TArray<FName> GetAllSurfaceNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAllSurfaceNames", 16)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetAllOutfitItemTypes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAllOutfitItemTypes", 16)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetAllCharacterTypes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAllCharacterTypes", 16)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetAllCharacterPieceClassifications()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAllCharacterPieceClassifications", 16)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetAllCharacterItemTypes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAllCharacterItemTypes", 16)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetAllCharacterIDsOfTypeForEditor(FName SubtypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAllCharacterIDsOfTypeForEditor", 24)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(SubtypeID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        UAddOnMeshProperties* GetAddOnMeshProperties(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAddOnMeshProperties", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAddOnMeshProperties*, 0x8)
        }
        FName GetAddOnMeshPieceName(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAddOnMeshPieceName", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        TMap<FName, UAddOnMesh*> GetAddOnMeshes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAddOnMeshes", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, UAddOnMesh*), 0x0)
        }
        bool GetAddOnMeshBP(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:GetAddOnMeshBP", 9)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool EditorSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:EditorSave", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DrawSkeletalCapsules(FLinearColor Color, float LineThickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:DrawSkeletalCapsules", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(LineThickness, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void DrawClothCapsules(FLinearColor Color, float LineThickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:DrawClothCapsules", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(LineThickness, float, 0x10)
            UE_CALL_FUNCTION()
        }
        static UTexture2D* CreateTextureFromRenderTarget(UTextureRenderTarget2D* RenderTarget, FString& PackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:CreateTextureFromRenderTarget", 32)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x18)
        }
        static bool CreateCharacterDefinition(FName& CharName, FName& CharacterSubtype, FName& SkeletonType, FName& CharacterGender, FString& OutOptionalErrorMsg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:CreateCharacterDefinition", 49)
            UE_SET_STATIC_SELF("/Script/CustomizableCharacter.Default__CustomizableCharacterComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterSubtype, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SkeletonType, FName, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterGender, FName, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOptionalErrorMsg, FString, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        float ComputeBoundsScreenSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomizableCharacter.CustomizableCharacterComponent:ComputeBoundsScreenSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
