#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/GameplayTask.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class IGameplayTaskOwnerInterface;
    class UGameplayTask_SpawnActor;
    class UObject;

    // Super Size: 0x68
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTask_SpawnActor : public WSDK::UGameplayTask
    {
    public:
        // Properties.
        FMulticastScriptDelegate Success{}; // 0x68
        FMulticastScriptDelegate DidNotSpawn{}; // 0x78
        uint8 padding_1[0x18]{}; // 0x88
        TSubclassOf<AActor> ClassToSpawn{}; // 0xA0

        // Functions.
        static UGameplayTask_SpawnActor* SpawnActor(TScriptInterface<IGameplayTaskOwnerInterface> TaskOwner, FVector SpawnLocation, FRotator SpawnRotation, TSubclassOf<AActor> Class, bool bSpawnOnlyOnAuthority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask_SpawnActor:SpawnActor", 64)
            UE_SET_STATIC_SELF("/Script/GameplayTasks.Default__GameplayTask_SpawnActor")
            UE_COPY_PROPERTY_CUSTOM(TaskOwner, TScriptInterface<IGameplayTaskOwnerInterface>, 0x0)
            UE_COPY_VECTOR(SpawnLocation, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SpawnRotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SpawnRotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SpawnRotation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Class, TSubclassOf<AActor>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bSpawnOnlyOnAuthority, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameplayTask_SpawnActor*, 0x38)
        }
        void FinishSpawningActor(UObject* WorldContextObject, AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask_SpawnActor:FinishSpawningActor", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool BeginSpawningActor(UObject* WorldContextObject, AActor*& SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask_SpawnActor:BeginSpawningActor", 17)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
