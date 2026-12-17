#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/Niagara/ENCPoolMethod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UNiagaraParameterCollection;
    class UNiagaraParameterCollectionInstance;
    class UNiagaraSystem;
    class UObject;
    class USceneComponent;
    class USkeletalMeshComponent;
    class UStaticMesh;
    class UStaticMeshComponent;
    class UTexture2DArray;
    class UTexture;
    class UVolumeTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UNiagaraComponent* SpawnSystemAttached(UNiagaraSystem* SystemTemplate, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation::Type> LocationType, bool bAutoDestroy, bool bAutoActivate, ENCPoolMethod PoolingMethod, bool bPreCullCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:SpawnSystemAttached", 64)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(SystemTemplate, UNiagaraSystem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x31)
            UE_COPY_PROPERTY_CUSTOM(bAutoActivate, bool, 0x32)
            UE_COPY_PROPERTY_CUSTOM(PoolingMethod, ENCPoolMethod, 0x33)
            UE_COPY_PROPERTY_CUSTOM(bPreCullCheck, bool, 0x34)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraComponent*, 0x38)
        }
        static UNiagaraComponent* SpawnSystemAtLocation(UObject* WorldContextObject, UNiagaraSystem* SystemTemplate, FVector Location, FRotator Rotation, FVector Scale, bool bAutoDestroy, bool bAutoActivate, ENCPoolMethod PoolingMethod, bool bPreCullCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:SpawnSystemAtLocation", 64)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SystemTemplate, UNiagaraSystem*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x1C, 0x8)
            UE_COPY_VECTOR(Scale, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bAutoDestroy, bool, 0x34)
            UE_COPY_PROPERTY_CUSTOM(bAutoActivate, bool, 0x35)
            UE_COPY_PROPERTY_CUSTOM(PoolingMethod, ENCPoolMethod, 0x36)
            UE_COPY_PROPERTY_CUSTOM(bPreCullCheck, bool, 0x37)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraComponent*, 0x38)
        }
        static void SetVolumeTextureObject(UNiagaraComponent* NiagaraSystem, FString& OverrideName, UVolumeTexture* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:SetVolumeTextureObject", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UVolumeTexture*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetTextureObject(UNiagaraComponent* NiagaraSystem, FString& OverrideName, UTexture* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:SetTextureObject", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetTexture2DArrayObject(UNiagaraComponent* NiagaraSystem, FString& OverrideName, UTexture2DArray* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:SetTexture2DArrayObject", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DArray*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSkeletalMeshDataInterfaceSamplingRegions(UNiagaraComponent* NiagaraSystem, FString& OverrideName, TArray<FName>& SamplingRegions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:SetSkeletalMeshDataInterfaceSamplingRegions", 40)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SamplingRegions, TArray<FName>, 0x18)
        }
        static void OverrideSystemUserVariableStaticMeshComponent(UNiagaraComponent* NiagaraSystem, FString& OverrideName, UStaticMeshComponent* StaticMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:OverrideSystemUserVariableStaticMeshComponent", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(StaticMeshComponent, UStaticMeshComponent*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OverrideSystemUserVariableStaticMesh(UNiagaraComponent* NiagaraSystem, FString& OverrideName, UStaticMesh* StaticMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:OverrideSystemUserVariableStaticMesh", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(StaticMesh, UStaticMesh*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OverrideSystemUserVariableSkeletalMeshComponent(UNiagaraComponent* NiagaraSystem, FString& OverrideName, USkeletalMeshComponent* SkeletalMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:OverrideSystemUserVariableSkeletalMeshComponent", 32)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SkeletalMeshComponent, USkeletalMeshComponent*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static UNiagaraParameterCollectionInstance* GetNiagaraParameterCollection(UObject* WorldContextObject, UNiagaraParameterCollection* Collection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraFunctionLibrary:GetNiagaraParameterCollection", 24)
            UE_SET_STATIC_SELF("/Script/Niagara.Default__NiagaraFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Collection, UNiagaraParameterCollection*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraParameterCollectionInstance*, 0x10)
        }
    };


}
