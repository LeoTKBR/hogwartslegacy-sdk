#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/Material.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MasterMaterialAssetSet.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MasterMaterialSet.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterGroupProperty.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterPermutationProperty.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMaterial;
    class UMaterialInterface;
    class UMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMasterMaterialSetBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RemoveFromMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:RemoveFromMasterMaterialSet", 280)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x110)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
        }
        static void MasterMaterialSetToAssets(FMasterMaterialSet& MaterialSet, TArray<TSoftObjectPtr<UMaterial>>& MasterMaterialAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MasterMaterialSetToAssets", 288)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSet, FMasterMaterialSet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MasterMaterialAssets, TArray<TSoftObjectPtr<UMaterial>>, 0x110)
        }
        static void MasterMaterialSetNum(FMasterMaterialSet& MaterialMasterSet, int32& NumMaterials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MasterMaterialSetNum", 276)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NumMaterials, int32, 0x110)
        }
        static void MasterMaterialSetIsEmpty(FMasterMaterialSet& MaterialMasterSet, bool& bIsEmpty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MasterMaterialSetIsEmpty", 273)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEmpty, bool, 0x110)
        }
        static void MasterMaterialSetContains(FMasterMaterialSet& MaterialMasterSet, UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MasterMaterialSetContains", 280)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x110)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
        }
        static FMaterialPermuterKey MakePermutationPropertyKey(FMaterialPermuterPermutationProperty PermutationProperty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakePermutationPropertyKey", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x10)
        }
        static FMasterMaterialSet MakeMeshMasterMaterialSet(UMeshComponent* Mesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeMeshMasterMaterialSet", 280)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialSet, 0x8)
        }
        static FMasterMaterialSet MakeMeshesMasterMaterialSet(TArray<UMeshComponent*> Meshes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeMeshesMasterMaterialSet", 288)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Meshes, TArray<UMeshComponent*>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialSet, 0x10)
        }
        static FMaterialPermuterKey MakeMaterialPermuterKey(FName KeyHash)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeMaterialPermuterKey", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(KeyHash, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x8)
        }
        static FMasterMaterialSet MakeMasterMaterialSet(TArray<UMaterialInterface*> Materials)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeMasterMaterialSet", 288)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Materials, TArray<UMaterialInterface*>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialSet, 0x10)
        }
        static FMasterMaterialAssetSet MakeMasterMaterialAssetSet(FMasterMaterialSet& MaterialMasterSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeMasterMaterialAssetSet", 1568)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialAssetSet, 0x110)
        }
        static void MakeKey(FMaterialPermuterKey& Key, FName Group, FName SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeKey", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SubType, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FMaterialPermuterKey, 0x0)
        }
        static FMaterialPermuterKey MakeGroupPropertyKey(FMaterialPermuterGroupProperty GroupProperty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeGroupPropertyKey", 32)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMaterialPermuterKey, 0x10)
        }
        static FMasterMaterialSet MakeActorsRulesMasterMaterialSet(TArray<AActor*> Actors, FMaterialSwapRules Rules)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeActorsRulesMasterMaterialSet", 512)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, Rules.MeshRules, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, Rules.ActorRules, 0x10, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, Rules.DependentRules, 0x10, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Rules.bFailOnNoMatches, 0x10, 0xD8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialSet, 0xF0)
        }
        static FMasterMaterialSet MakeActorsMasterMaterialSet(TArray<AActor*> Actors, bool bAttachedChildren, bool bComponentChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeActorsMasterMaterialSet", 296)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAttachedChildren, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bComponentChildren, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialSet, 0x18)
        }
        static FMasterMaterialSet MakeActorRulesMasterMaterialSet(AActor* Actor, FMaterialSwapRules Rules)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeActorRulesMasterMaterialSet", 504)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, Rules.MeshRules, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, Rules.ActorRules, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, Rules.DependentRules, 0x8, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Rules.bFailOnNoMatches, 0x8, 0xD8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialSet, 0xE8)
        }
        static FMasterMaterialSet MakeActorMasterMaterialSet(AActor* Actor, bool bAttachedChildren, bool bComponentChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:MakeActorMasterMaterialSet", 288)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAttachedChildren, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bComponentChildren, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialSet, 0x10)
        }
        static void KeyIsValid(FMaterialPermuterKey Key, bool& bIsValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:KeyIsValid", 17)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsValid, bool, 0x10)
        }
        static void KeyHasSubType(FMaterialPermuterKey Key, bool& bHasSubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:KeyHasSubType", 17)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasSubType, bool, 0x10)
        }
        static void KeyGetSubType(FMaterialPermuterKey Key, FName& SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:KeyGetSubType", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SubType, FName, 0x10)
        }
        static void KeyGetGroup(FMaterialPermuterKey Key, FName& Group)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:KeyGetGroup", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Group, FName, 0x10)
        }
        static FName GetPermutationPropertyName(FMaterialPermuterPermutationProperty PermutationProperty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:GetPermutationPropertyName", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static FName GetMaterialPermuterKeyName(FMaterialPermuterKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:GetMaterialPermuterKeyName", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static FName GetGroupPropertyName(FMaterialPermuterGroupProperty GroupProperty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:GetGroupPropertyName", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static FMasterMaterialAssetSet CreateMasterMaterialAssetSet(TArray<TSoftObjectPtr<UMaterial>> MaterialAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:CreateMasterMaterialAssetSet", 1312)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(MaterialAssets, TArray<TSoftObjectPtr<UMaterial>>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMasterMaterialAssetSet, 0x10)
        }
        static void CombineMasterMaterialSets(FMasterMaterialSet& A, FMasterMaterialSet& b, FMasterMaterialSet& Combined)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:CombineMasterMaterialSets", 816)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, FMasterMaterialSet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, FMasterMaterialSet, 0x110)
            UE_COPY_OUT_PROPERTY_CUSTOM(Combined, FMasterMaterialSet, 0x220)
        }
        static void AppendMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, FMasterMaterialSet& Add)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:AppendMasterMaterialSet", 544)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Add, FMasterMaterialSet, 0x110)
        }
        static void AppendActorToMasterMaterialSetWithRules(FMasterMaterialSet& MaterialMasterSet, AActor* Actor, FMaterialSwapRules Rules)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:AppendActorToMasterMaterialSetWithRules", 504)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x110)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, Rules.MeshRules, 0x118, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, Rules.ActorRules, 0x118, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, Rules.DependentRules, 0x118, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Rules.bFailOnNoMatches, 0x118, 0xD8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
        }
        static void AppendActorToMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, AActor* Actor, bool bAttachedChildren, bool bComponentChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:AppendActorToMasterMaterialSet", 282)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x110)
            UE_COPY_PROPERTY_CUSTOM(bAttachedChildren, bool, 0x118)
            UE_COPY_PROPERTY_CUSTOM(bComponentChildren, bool, 0x119)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
        }
        static void AppendActorsToMasterMaterialSetWithRules(FMasterMaterialSet& MaterialMasterSet, TArray<AActor*> Actors, FMaterialSwapRules Rules)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:AppendActorsToMasterMaterialSetWithRules", 512)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x110)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, Rules.MeshRules, 0x120, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, Rules.ActorRules, 0x120, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, Rules.DependentRules, 0x120, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Rules.bFailOnNoMatches, 0x120, 0xD8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
        }
        static void AppendActorsToMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, TArray<AActor*> Actors, bool bAttachedChildren, bool bComponentChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:AppendActorsToMasterMaterialSet", 290)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x110)
            UE_COPY_PROPERTY_CUSTOM(bAttachedChildren, bool, 0x120)
            UE_COPY_PROPERTY_CUSTOM(bComponentChildren, bool, 0x121)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
        }
        static void AddToMasterMaterialSet(FMasterMaterialSet& MaterialMasterSet, UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MasterMaterialSetBlueprintLibrary:AddToMasterMaterialSet", 280)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MasterMaterialSetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x110)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialMasterSet, FMasterMaterialSet, 0x0)
        }
    };


}
