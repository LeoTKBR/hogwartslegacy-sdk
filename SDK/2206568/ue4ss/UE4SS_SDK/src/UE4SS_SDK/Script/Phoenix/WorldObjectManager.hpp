#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnAllowedResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class ULevel;
    class UObject;
    class UWorld;

    // Super Size: 0xA8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldObjectManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0xA8

        // Functions.
        AActor* Spawn(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldObjectManager:Spawn", 120)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InParentContainer, UObject*, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x70)
        }
        void SaveData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldObjectManager:SaveData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        ESpawnAllowedResponse AllowSpawn(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldObjectManager:AllowSpawn", 26)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpawnAllowedResponse, 0x19)
        }
    };


}
