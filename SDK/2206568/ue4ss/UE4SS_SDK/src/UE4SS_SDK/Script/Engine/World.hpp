#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/LevelCollection.hpp>
#include <UE4SS_SDK/Script/Engine/StreamingLevelsToConsider.hpp>
#include <UE4SS_SDK/Script/Engine/WorldPSCPool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AGameModeBase;
    class AGameNetworkManager;
    class AGameStateBase;
    class AParticleEventManager;
    class APhysicsVolume;
    class AWorldSettings;
    class UAISystemBase;
    class UActorComponent;
    class UAvoidanceManager;
    class UCanvas;
    class UDemoNetDriver;
    class UGameInstance;
    class ULevel;
    class ULevelStreaming;
    class ULineBatchComponent;
    class UMaterialParameterCollectionInstance;
    class UNavigationSystemBase;
    class UNetDriver;
    class UObject;
    class UPhysicsCollisionHandler;
    class UPhysicsFieldComponent;
    class UWorldComposition;

    // Super Size: 0x28
    // Size: 0xAA0 (unaligned: 0xAA0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UWorld : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        ULevel* PersistentLevel{}; // 0x30
        UNetDriver* NetDriver{}; // 0x38
        ULineBatchComponent* LineBatcher{}; // 0x40
        ULineBatchComponent* PersistentLineBatcher{}; // 0x48
        ULineBatchComponent* ForegroundLineBatcher{}; // 0x50
        AGameNetworkManager* NetworkManager{}; // 0x58
        UPhysicsCollisionHandler* PhysicsCollisionHandler{}; // 0x60
        TArray<UObject*> ExtraReferencedObjects{}; // 0x68
        TArray<UObject*> PerModuleDataObjects{}; // 0x78
        TArray<ULevelStreaming*> StreamingLevels{}; // 0x88
        FStreamingLevelsToConsider StreamingLevelsToConsider{}; // 0x98
        uint8 padding_2[0xA8]{}; // 0xC0
        FString StreamingLevelsPrefix{}; // 0x168
        uint8 padding_3[0x8]{}; // 0x178
        TArray<TWeakObjectPtr<ULevel>> CurrentLevelPendingVisibility{}; // 0x180
        TArray<ULevelStreaming*> CurrentLevelsDithering{}; // 0x190
        ULevel* CurrentLevelPendingInvisibility{}; // 0x1A0
        uint8 padding_4[0x8]{}; // 0x1A8
        UDemoNetDriver* DemoNetDriver{}; // 0x1B0
        AParticleEventManager* MyParticleEventManager{}; // 0x1B8
        APhysicsVolume* DefaultPhysicsVolume{}; // 0x1C0
        uint8 padding_5[0xE6]{}; // 0x1C8
        uint8 padding_6 : 1{}; // 0x2AE (0x1)
        uint8 padding_7 : 1{}; // 0x2AE (0x2)
        uint8 padding_8 : 1{}; // 0x2AE (0x4)
        uint8 bAreConstraintsDirty : 1{}; // 0x2AE (0x8)
        uint8 padding_9 : 1{}; // 0x2AE (0x10)
        uint8 padding_10 : 1{}; // 0x2AE (0x20)
        uint8 padding_11 : 1{}; // 0x2AE (0x40)
        uint8 padding_12 : 1{}; // 0x2AE (0x80)
        uint8 padding_13[0x1]{}; // 0x2AF
        UNavigationSystemBase* NavigationSystem{}; // 0x2B0
        AGameModeBase* AuthorityGameMode{}; // 0x2B8
        AGameStateBase* GameState{}; // 0x2C0
        UAISystemBase* AISystem{}; // 0x2C8
        UAvoidanceManager* AvoidanceManager{}; // 0x2D0
        TArray<ULevel*> Levels{}; // 0x2D8
        uint8 padding_14[0x10]{}; // 0x2E8
        TArray<FLevelCollection> LevelCollections{}; // 0x2F8
        uint8 padding_15[0x28]{}; // 0x308
        UGameInstance* OwningGameInstance{}; // 0x330
        TArray<UMaterialParameterCollectionInstance*> ParameterCollectionInstances{}; // 0x338
        UCanvas* CanvasForRenderingToTarget{}; // 0x348
        UCanvas* CanvasForDrawMaterialToRenderTarget{}; // 0x350
        uint8 padding_16[0x70]{}; // 0x358
        UPhysicsFieldComponent* PhysicsField{}; // 0x3C8
        TSet<UActorComponent*> ComponentsThatNeedPreEndOfFrameSync{}; // 0x3D0
        TArray<UActorComponent*> ComponentsThatNeedEndOfFrameUpdate{}; // 0x420
        TArray<UActorComponent*> ComponentsThatNeedEndOfFrameUpdate_OnGameThread{}; // 0x430
        uint8 padding_17[0x450]{}; // 0x440
        UWorldComposition* WorldComposition{}; // 0x890
        uint8 padding_18[0xE0]{}; // 0x898
        FWorldPSCPool PSCPool{}; // 0x978
        bool CodeGeneratedUWorld{}; // 0x9D0
        bool UseOwnTimerManager{}; // 0x9D1
        bool UseOwnLatentActionManager{}; // 0x9D2
        uint8 padding_19[0xCD]{}; // 0x9D3

        // Functions.
        AWorldSettings* K2_GetWorldSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.World:K2_GetWorldSettings", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AWorldSettings*, 0x0)
        }
        void HandleTimelineScrubbed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.World:HandleTimelineScrubbed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
