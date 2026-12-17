#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/SpawnLocationGroup.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawnerComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TMap<FName, FSpawnLocationGroup> SpawnLocationGroups{}; // 0xD0
        FMulticastScriptDelegate OnActorSpawned{}; // 0x120
        FMulticastScriptDelegate OnFinishedSpawning{}; // 0x130

        // Functions.
        void StopSpawning(FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnerComponent:StopSpawning", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x0)
        }
        void StartSpawning(FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnerComponent:StartSpawning", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x0)
        }
        bool IsSpawning(FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnerComponent:IsSpawning", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void EventOnFinishedSpawningAtSpawnLocation(FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnerComponent:EventOnFinishedSpawningAtSpawnLocation", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x0)
        }
        void EventOnActorSpawnedAtSpawnLocation(AActor* SpawnedActor, FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DesignerHelper.SpawnerComponent:EventOnActorSpawnedAtSpawnLocation", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x8)
        }
    };


}
