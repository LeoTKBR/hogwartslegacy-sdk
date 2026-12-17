#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnVolumeType.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ObjectVisualizationInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <UE4SS_SDK/Script/Phoenix/DynamicObjectGroupInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UManualNavigationInvokerComponent;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x8E0 (unaligned: 0x8E0, alignment: 0x8)
    class RC_UE4SS_SDK_API APlayerCentricObjectVolume : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        FObjectVisualizationInfo VolumeVisualization{}; // 0x248
        bool bShowActivationDistances{}; // 0x254
        bool bEnableAutoActivation{}; // 0x255
        uint8 padding_1[0x2]{}; // 0x256
        float TriggerDistance{}; // 0x258
        float CullDistance{}; // 0x25C
        bool bEnableSpawning{}; // 0x260
        uint8 padding_2[0x3]{}; // 0x261
        float ExtentsPercentageForDefaultSpawnLocation{}; // 0x264
        float RespawnDistance{}; // 0x268
        float PlayerOffsetForDefaultSpawnLocation{}; // 0x26C
        ESpawnVolumeType SpawnVolumeType{}; // 0x270
        uint8 padding_3[0x7]{}; // 0x271
        TArray<FSpawnSelectInfo> ItemsToSpawn{}; // 0x278
        TMap<FName, FDynamicObjectGroupInfo> SpawnGroups{}; // 0x288
        UPrimitiveComponent* VolumeComponent{}; // 0x2D8
        UManualNavigationInvokerComponent* NavInvokerComponent{}; // 0x2E0
        FMulticastScriptDelegate OnAllEnemiesDeadEvent{}; // 0x2E8
        uint8 padding_4[0x8]{}; // 0x2F8
        FMulticastScriptDelegate OnAllEnemiesSpawned{}; // 0x300
        uint8 padding_5[0x8]{}; // 0x310
        FMulticastScriptDelegate OnSpawnVolumeActivated{}; // 0x318
        FMulticastScriptDelegate OnSpawnVolumeDeactivated{}; // 0x328
        FMulticastScriptDelegate OnActorSpawnedEvent{}; // 0x338
        FMulticastScriptDelegate OnFinishedSpawningEvent{}; // 0x348
        uint8 padding_6[0x588]{}; // 0x358

        // Functions.
        void SetSpawnBoundsFromVectors(FVector& Min, FVector& Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:SetSpawnBoundsFromVectors", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Min, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Max, FVector, 0xC)
        }
        void SetSpawnBounds(FBox& SpawnBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:SetSpawnBounds", 28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnBounds, FBox, 0x0)
        }
        void SetEnableSpawning(bool bSpawningEnabled, bool bCullActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:SetEnableSpawning", 2)
            UE_COPY_PROPERTY_CUSTOM(bSpawningEnabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCullActive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAllowAutoActivation(bool bAllowAutoActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:SetAllowAutoActivation", 1)
            UE_COPY_PROPERTY_CUSTOM(bAllowAutoActivate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFinishedSpawning(FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:OnFinishedSpawning", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x0)
        }
        void OnActorSpawned(AActor* SpawnedActor, FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:OnActorSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x8)
        }
        void ObjectLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:ObjectLoaded", 0)
            UE_CALL_FUNCTION()
        }
        bool HasSpawned()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:HasSpawned", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetVolumeExtents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:GetVolumeExtents", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FBox GetVolumeBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:GetVolumeBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        FBox GetSpawnBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:GetSpawnBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        int32 GetSpawnActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:GetSpawnActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAliveActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:GetAliveActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetActiveActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:GetActiveActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ForceDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:ForceDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void ForceActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:ForceActivate", 0)
            UE_CALL_FUNCTION()
        }
        bool DoneSpawning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerCentricObjectVolume:DoneSpawning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
