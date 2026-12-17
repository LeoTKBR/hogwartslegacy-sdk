#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UDynamicObstacleManager;
    class UObject;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicObstacleManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        TWeakObjectPtr<UWorld> World{}; // 0x38
        uint8 padding_2[0x8]{}; // 0x40

        // Functions.
        void OnActorEndPlay(AActor* DestroyedActor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObstacleManager:OnActorEndPlay", 9)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnActorDestroyed(AActor* DestroyedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObstacleManager:OnActorDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static UDynamicObstacleManager* GetDynamicObstacleManager(UObject* WorldContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObstacleManager:GetDynamicObstacleManager", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__DynamicObstacleManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDynamicObstacleManager*, 0x8)
        }
        static UDynamicObstacleManager* Get(UWorld* World)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObstacleManager:Get", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__DynamicObstacleManager")
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDynamicObstacleManager*, 0x8)
        }
    };


}
