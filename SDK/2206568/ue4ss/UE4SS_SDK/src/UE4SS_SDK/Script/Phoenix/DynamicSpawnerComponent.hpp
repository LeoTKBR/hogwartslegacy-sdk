#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpawnInfoGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicObjectVolume;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicSpawnerComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<FSpawnInfoGroup> SpawnObjectInfo{}; // 0xD0
        bool AllowRealTimeSpawnerGeneration{}; // 0xE0
        uint8 padding_1[0x7]{}; // 0xE1
        ADynamicObjectVolume* MyDynamicVolume{}; // 0xE8
        uint8 padding_2[0x10]{}; // 0xF0

        // Functions.
        void OnSpawnFinished(FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicSpawnerComponent:OnSpawnFinished", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x0)
        }
        void OnActorSpawned(AActor* SpawnedActor, FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicSpawnerComponent:OnActorSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x8)
        }
    };


}
