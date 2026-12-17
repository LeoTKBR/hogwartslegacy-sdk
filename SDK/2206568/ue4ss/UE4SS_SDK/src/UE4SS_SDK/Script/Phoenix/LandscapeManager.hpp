#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERegionType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ULandscapeManager;
    class ULevel;
    class ULevelStreaming;
    class URegionData;
    class URegionSplineContainer;

    // Super Size: 0x28
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate OnAnyLevelLoaded{}; // 0x30
        uint8 padding_2[0xE0]{}; // 0x40
        TArray<URegionData*> OverlandRegionData{}; // 0x120
        TMap<ERegionType, URegionSplineContainer*> MapRegions{}; // 0x130
        TMap<ERegionType, URegionSplineContainer*> LevelRegions{}; // 0x180
        TMap<ERegionType, URegionSplineContainer*> SubLevelRegions{}; // 0x1D0
        TMap<ERegionType, URegionSplineContainer*> InnerLevelRegions{}; // 0x220

        // Functions.
        void RemoveCriticalLevel(ULevelStreaming* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:RemoveCriticalLevel", 8)
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevelStreaming*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PrepareMapCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:PrepareMapCapture", 0)
            UE_CALL_FUNCTION()
        }
        void OnShow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:OnShow", 0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:OnSaveGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:OnLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:OnGameToSave", 0)
            UE_CALL_FUNCTION()
        }
        bool IsReadyForMapCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:IsReadyForMapCapture", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLocationExploredRegion(FVector Location, float MapScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:IsLocationExploredRegion", 17)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapScale, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsLocationExploredFog(FVector Location, float MapScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:IsLocationExploredFog", 17)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapScale, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsLoadedLevelCritical(ULevel* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:IsLoadedLevelCritical", 9)
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevel*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLevelCritical(ULevelStreaming* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:IsLevelCritical", 9)
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevelStreaming*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        int32 GetNumActiveLevelLoads(bool InCriticalOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:GetNumActiveLevelLoads", 8)
            UE_COPY_PROPERTY_CUSTOM(InCriticalOnly, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FBox GetLandscapeWorldBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:GetLandscapeWorldBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        static ULandscapeManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LandscapeManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULandscapeManager*, 0x0)
        }
        void ForceLandscapeLODs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:ForceLandscapeLODs", 0)
            UE_CALL_FUNCTION()
        }
        void DoMapCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:DoMapCapture", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCriticalLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:ClearCriticalLevels", 0)
            UE_CALL_FUNCTION()
        }
        void CleanupMapCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:CleanupMapCapture", 0)
            UE_CALL_FUNCTION()
        }
        void AddCriticalLevel(ULevelStreaming* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LandscapeManager:AddCriticalLevel", 8)
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevelStreaming*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
