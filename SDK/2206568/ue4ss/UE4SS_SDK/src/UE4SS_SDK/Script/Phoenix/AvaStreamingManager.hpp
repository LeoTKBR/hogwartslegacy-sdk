#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStreamingBehaviorMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStreamingBehaviorTactic.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APostProcessVolumeWithBlendDomain;
    class UAvaStreamingManager;
    class ULevel;
    class ULevelStreaming;
    class ULevelStreamingLatencyProfiler;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UObject;
    class UStreamingSpinner;

    // Super Size: 0x28
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaStreamingManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnHighPriorityStreamingComplete{}; // 0x28
        FMulticastScriptDelegate OnAsyncLoadAssetListComplete{}; // 0x38
        FMulticastScriptDelegate OnStreamingBehaviorAboutToChangeEvent{}; // 0x48
        FMulticastScriptDelegate OnStreamingBehaviorHasChangedEvent{}; // 0x58
        uint8 padding_1[0x1A8]{}; // 0x68
        TArray<ULevel*> LevelsToKeep{}; // 0x210
        uint8 padding_2[0xA0]{}; // 0x220
        ULevelStreamingLatencyProfiler* LevelStreamingLatencyProfiler{}; // 0x2C0
        APostProcessVolumeWithBlendDomain* LowEndFogCullingVolume{}; // 0x2C8
        UMaterialInstanceDynamic* LowEndFogCullingMaterialInstanceDynamic{}; // 0x2D0
        uint8 padding_3[0x8]{}; // 0x2D8
        UStreamingSpinner* StreamingSpinner{}; // 0x2E0
        uint8 padding_4[0x8]{}; // 0x2E8

        // Functions.
        void UpdateStreamingSpinner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:UpdateStreamingSpinner", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateOverlaps()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:UpdateOverlaps", 0)
            UE_CALL_FUNCTION()
        }
        bool UnregisterInterestPointActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:UnregisterInterestPointActor", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void UnloadLevelInstance(ULevelStreaming* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:UnloadLevelInstance", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaStreamingManager")
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevelStreaming*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void UnloadAllButCurrentLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:UnloadAllButCurrentLevel", 0)
            UE_CALL_FUNCTION()
        }
        void SuppressPauseStreamingAutoReset(bool bSuppress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:SuppressPauseStreamingAutoReset", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuppress, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStreamingBehaviorMode(EStreamingBehaviorMode BehaviorMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:SetStreamingBehaviorMode", 1)
            UE_COPY_PROPERTY_CUSTOM(BehaviorMode, EStreamingBehaviorMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLowEndFog(APostProcessVolumeWithBlendDomain* LowEndFog, UMaterialInterface* LowEndFogMaterialBase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:SetLowEndFog", 16)
            UE_COPY_PROPERTY_CUSTOM(LowEndFog, APostProcessVolumeWithBlendDomain*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LowEndFogMaterialBase, UMaterialInterface*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetForceUnloadBySuffix(bool bUnloadVfx, bool bUnloadNav, bool bUnloadTech)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:SetForceUnloadBySuffix", 3)
            UE_COPY_PROPERTY_CUSTOM(bUnloadVfx, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUnloadNav, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bUnloadTech, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void ResumeStreaming(bool bForceImmediate, bool bResumeTileStreaming)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:ResumeStreaming", 2)
            UE_COPY_PROPERTY_CUSTOM(bForceImmediate, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bResumeTileStreaming, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool RegisterInterestPointActor(AActor* InActor, float InAdditionalRadius, bool InAffectsInteriors, bool InAffectsTileRegionVolumes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:RegisterInterestPointActor", 15)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAdditionalRadius, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAffectsInteriors, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InAffectsTileRegionVolumes, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE)
        }
        void PreventInteriorLoads(bool bPrevent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:PreventInteriorLoads", 1)
            UE_COPY_PROPERTY_CUSTOM(bPrevent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseStreaming(bool bWorldTilesOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:PauseStreaming", 1)
            UE_COPY_PROPERTY_CUSTOM(bWorldTilesOnly, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoadScreenDismissed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:OnLoadScreenDismissed", 0)
            UE_CALL_FUNCTION()
        }
        void LowerCurtainUntilStreamingComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:LowerCurtainUntilStreamingComplete", 0)
            UE_CALL_FUNCTION()
        }
        void LoadGlobalLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:LoadGlobalLevels", 0)
            UE_CALL_FUNCTION()
        }
        bool IsTileRenderingEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:IsTileRenderingEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStreamingPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:IsStreamingPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStreamingCompleteFullCycle(bool bCheckOnlyLOD0, bool bUseDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:IsStreamingCompleteFullCycle", 3)
            UE_COPY_PROPERTY_CUSTOM(bCheckOnlyLOD0, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseDelay, bool, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        bool IsStreamingCompleteAtLocationFullCycle(FVector& InQueryPoint, bool InQueryWorldTiles, bool InUseSlowAccurateCheck, bool InConsiderFutureRequestAtLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:IsStreamingCompleteAtLocationFullCycle", 16)
            UE_COPY_PROPERTY_CUSTOM(InQueryWorldTiles, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InUseSlowAccurateCheck, bool, 0xD)
            UE_COPY_PROPERTY_CUSTOM(InConsiderFutureRequestAtLocation, bool, 0xE)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InQueryPoint, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xF)
        }
        bool IsStreamingCompleteAtLocation(FVector& InQueryPoint, bool InQueryWorldTiles, bool InUseSlowAccurateCheck, bool InConsiderFutureRequestAtLocation, int32 MinPriorityToCheck, bool bCheckTextureAndMeshStreaming)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:IsStreamingCompleteAtLocation", 22)
            UE_COPY_PROPERTY_CUSTOM(InQueryWorldTiles, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InUseSlowAccurateCheck, bool, 0xD)
            UE_COPY_PROPERTY_CUSTOM(InConsiderFutureRequestAtLocation, bool, 0xE)
            UE_COPY_PROPERTY_CUSTOM(MinPriorityToCheck, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bCheckTextureAndMeshStreaming, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InQueryPoint, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        bool IsStreamingComplete(bool bCheckOnlyLOD0, bool bUseDelay, bool bConsiderUpdatePending, bool bConsiderUnloads)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:IsStreamingComplete", 5)
            UE_COPY_PROPERTY_CUSTOM(bCheckOnlyLOD0, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseDelay, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bConsiderUpdatePending, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(bConsiderUnloads, bool, 0x3)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void InvalidateStreamingComplete(bool InRequireFullUpdates)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:InvalidateStreamingComplete", 1)
            UE_COPY_PROPERTY_CUSTOM(InRequireFullUpdates, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        EStreamingBehaviorTactic GetStreamingBehaviorTactic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:GetStreamingBehaviorTactic", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamingBehaviorTactic, 0x0)
        }
        EStreamingBehaviorMode GetStreamingBehaviorMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:GetStreamingBehaviorMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamingBehaviorMode, 0x0)
        }
        static UAvaStreamingManager* GetPure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:GetPure", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaStreamingManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAvaStreamingManager*, 0x0)
        }
        static UAvaStreamingManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaStreamingManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAvaStreamingManager*, 0x0)
        }
        void FlushStreaming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:FlushStreaming", 0)
            UE_CALL_FUNCTION()
        }
        void EnableStreamingSpinner(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:EnableStreamingSpinner", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AsyncLoadAssetList(UObject* WorldContextObject, TArray<TSoftObjectPtr<UObject>>& AssetsToStream, int32& UniqueId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingManager:AsyncLoadAssetList", 28)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssetsToStream, TArray<TSoftObjectPtr<UObject>>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(UniqueId, int32, 0x18)
        }
    };


}
