#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnAllowedResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UCreatureState;
    class ULevel;
    class UObject;
    class UWorld;

    // Super Size: 0xA8
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UNamedCreatureTypeManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        TMap<FName, UCreatureState*> NamedCreatureStates{}; // 0xA8
        uint8 padding_1[0x58]{}; // 0xF8

        // Functions.
        AActor* SpawnShell(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NamedCreatureTypeManager:SpawnShell", 112)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(bInIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x68)
        }
        AActor* Spawn(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NamedCreatureTypeManager:Spawn", 120)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(bInIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InParentContainer, UObject*, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x70)
        }
        bool GetSpawnPath(FString& InItemID, FSoftObjectPath& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NamedCreatureTypeManager:GetSpawnPath", 41)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FSoftObjectPath, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool GetSpawnAsset(FString& InItemID, TSubclassOf<AActor>& OutAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NamedCreatureTypeManager:GetSpawnAsset", 25)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsset, TSubclassOf<AActor>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool GetShellSpawnPath(FString& InItemID, FSoftObjectPath& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NamedCreatureTypeManager:GetShellSpawnPath", 41)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FSoftObjectPath, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        ESpawnAllowedResponse AllowSpawn(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NamedCreatureTypeManager:AllowSpawn", 26)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpawnAllowedResponse, 0x19)
        }
    };


}
