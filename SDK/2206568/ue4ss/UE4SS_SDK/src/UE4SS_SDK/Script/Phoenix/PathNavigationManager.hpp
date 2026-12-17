#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/DebugMapData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHogwartsNavmeshID.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPathTargetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESubLevelID.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapIconEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapLocationHint.hpp>
#include <UE4SS_SDK/Script/Phoenix/PathDestinationLocation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAuthoredPath;
    class AGuideSpline;
    class ANavigationArrow;
    class UBeaconInfo;
    class UMapPathData;
    class UObject;
    class UOverlandPathFinder;
    class UPathCollector;
    class UPathNavigationManager;
    class UPathSelectHUD;
    class UScheduledEntity;
    class USplineComponent;
    class UWorld;
    class UWorldSupportWorld;

    // Super Size: 0x28
    // Size: 0x638 (unaligned: 0x638, alignment: 0x8)
    class RC_UE4SS_SDK_API UPathNavigationManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TMap<FString, FMapLocationHint> MapLocationHints{}; // 0x30
        FMulticastScriptDelegate OnNavigationPathUpdated{}; // 0x80
        int64 MapTargetBeaconHandle{}; // 0x90
        int64 WayMarkerBeaconHandle{}; // 0x98
        int64 MissionBeaconHandle{}; // 0xA0
        TWeakObjectPtr<UBeaconInfo> MapTargetBeacon{}; // 0xA8
        FString MapTargetBeaconLongName{}; // 0xB0
        UScheduledEntity* MapTargetScheduledEntity{}; // 0xC0
        FVector MapTargetWorldLocation{}; // 0xC8
        uint8 padding_2[0x4]{}; // 0xD4
        TArray<FVector> MapTargetWaypoints{}; // 0xD8
        EPathTargetType PathTargetType{}; // 0xE8
        uint8 padding_3[0x3]{}; // 0xE9
        float MaxSpliceDistance{}; // 0xEC
        bool ShowUnknownRoads{}; // 0xF0
        uint8 padding_4[0x7]{}; // 0xF1
        TArray<FVector> HogwartExits{}; // 0xF8
        FVector CoastNorthLocation{}; // 0x108
        FVector CoastSouthLocation{}; // 0x114
        TSubclassOf<AGuideSpline> GuideSplineClass{}; // 0x120
        uint8 padding_5[0x28]{}; // 0x128
        TArray<FVector> GuidePathPoints{}; // 0x150
        AGuideSpline* GuideSplineActor{}; // 0x160
        float WiggleIterDist{}; // 0x168
        float WiggleMaxDist{}; // 0x16C
        float WiggleInitialDist{}; // 0x170
        float WiggleRange{}; // 0x174
        float WiggleMaxAngleDegrees{}; // 0x178
        uint8 padding_6[0x4]{}; // 0x17C
        UClass* PathSelectWidgetClass{}; // 0x180
        UPathSelectHUD* PathSelectWidget{}; // 0x188
        bool bShowingPathSelectUI{}; // 0x190
        uint8 padding_7[0x7]{}; // 0x191
        UPathCollector* PathCollector{}; // 0x198
        UOverlandPathFinder* OverlandPathFinder{}; // 0x1A0
        FDebugMapData debugHelperData{}; // 0x1A8
        uint8 padding_8[0x8]{}; // 0x1F8
        UWorldSupportWorld* FlightPathWorld{}; // 0x200
        UMapPathData* AllRoads{}; // 0x208
        TArray<ANavigationArrow*> PathMarkerActorsTS{}; // 0x210
        TMap<FName, AAuthoredPath*> RegisteredAuthoredPaths{}; // 0x220
        uint8 padding_9[0x90]{}; // 0x270
        TArray<FVector> PathTS{}; // 0x300
        TArray<FMapIconEntry> MinimapPathTS{}; // 0x310
        TArray<FMapIconEntry> ElevationChangePointsTS{}; // 0x320
        uint8 padding_10[0x20]{}; // 0x330
        USplineComponent* Spline{}; // 0x350
        uint8 padding_11[0x1F0]{}; // 0x358
        TMap<FName, FPathDestinationLocation> PathDestinationLocationsMap{}; // 0x548
        uint8 padding_12[0xA0]{}; // 0x598

        // Functions.
        void UseAuthoredPath(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:UseAuthoredPath", 8)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMissionBeacons(bool bStart)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:UpdateMissionBeacons", 1)
            UE_COPY_PROPERTY_CUSTOM(bStart, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        AGuideSpline* SpawnGuideSplineFromPath(TArray<FVector>& InPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:SpawnGuideSplineFromPath", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPath, TArray<FVector>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(AGuideSpline*, 0x10)
        }
        void ShowPathSelectionUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ShowPathSelectionUI", 0)
            UE_CALL_FUNCTION()
        }
        void SetWaypointPathTarget(TArray<FVector> Waypoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:SetWaypointPathTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(Waypoints, TArray<FVector>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStaticPathTarget(FVector staticTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:SetStaticPathTarget", 12)
            UE_COPY_VECTOR(staticTarget, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImportantPathName(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:SetImportantPathName", 8)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBeaconPathTarget(int64 NewBeaconHandle, bool bValidateOnly, FString& BeaconLongName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:SetBeaconPathTarget", 32)
            UE_COPY_PROPERTY_CUSTOM(NewBeaconHandle, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bValidateOnly, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BeaconLongName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void RemoveGuideSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:RemoveGuideSpline", 0)
            UE_CALL_FUNCTION()
        }
        void ReDisplayMissionObjective()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ReDisplayMissionObjective", 0)
            UE_CALL_FUNCTION()
        }
        void PathNavigation_ToggleUseForcePathDestination()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:PathNavigation_ToggleUseForcePathDestination", 0)
            UE_CALL_FUNCTION()
        }
        void PathNavigation_TogglePauseThread()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:PathNavigation_TogglePauseThread", 0)
            UE_CALL_FUNCTION()
        }
        void PathNavigation_SetUseForcePathDestination(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:PathNavigation_SetUseForcePathDestination", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PathNavigation_SetForcePathDestination(float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:PathNavigation_SetForcePathDestination", 12)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainLowered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:OnCurtainLowered", 0)
            UE_CALL_FUNCTION()
        }
        void MarkNavmeshLoaded(ESubLevelID Sublevel, bool bLoaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:MarkNavmeshLoaded", 2)
            UE_COPY_PROPERTY_CUSTOM(Sublevel, ESubLevelID, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLoaded, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void MarkHogwartsNavmeshLoaded(EHogwartsNavmeshID NavMesh, bool bLoaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:MarkHogwartsNavmeshLoaded", 2)
            UE_COPY_PROPERTY_CUSTOM(NavMesh, EHogwartsNavmeshID, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLoaded, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool IsWaypointPathTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:IsWaypointPathTarget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNavmeshLoaded(ESubLevelID Sublevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:IsNavmeshLoaded", 2)
            UE_COPY_PROPERTY_CUSTOM(Sublevel, ESubLevelID, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsLocationInAreaBeaconArea(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:IsLocationInAreaBeaconArea", 13)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void HidePathSelectionUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:HidePathSelectionUI", 0)
            UE_CALL_FUNCTION()
        }
        bool HasGuidePath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:HasGuidePath", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasDestinationLocation(bool ShowDestinationsInAreaBeacons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:HasDestinationLocation", 2)
            UE_COPY_PROPERTY_CUSTOM(ShowDestinationsInAreaBeacons, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool GiveMeHelp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GiveMeHelp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetWaymarkerDestinationLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetWaymarkerDestinationLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetPathDestinationLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetPathDestinationLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TArray<FVector> GetPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetPath", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
        TArray<ANavigationArrow*> GetNagivationMarkerActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetNagivationMarkerActors", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<ANavigationArrow*>, 0x0)
        }
        FVector GetMissionDestinationLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetMissionDestinationLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TArray<FMapIconEntry> GetMinimapPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetMinimapPath", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMapIconEntry>, 0x0)
        }
        FName GetImportantPathName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetImportantPathName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FVector GetGuidePathEndPoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetGuidePathEndPoint", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TArray<FVector> GetGuidePath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetGuidePath", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
        TArray<FMapIconEntry> GetElevationChangePoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetElevationChangePoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMapIconEntry>, 0x0)
        }
        FVector GetDestinationLocationForBeacon(UBeaconInfo* Beacon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetDestinationLocationForBeacon", 20)
            UE_COPY_PROPERTY_CUSTOM(Beacon, UBeaconInfo*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        bool GetCanPlayerTrackDestination()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetCanPlayerTrackDestination", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FName GetAuthoredPathName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:GetAuthoredPathName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static UPathNavigationManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PathNavigationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPathNavigationManager*, 0x0)
        }
        bool FindPath(FVector& Start, FVector& End, TArray<FVector>& OutPath, bool& OutMissingHogwartsSection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:FindPath", 42)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Start, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(End, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, TArray<FVector>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMissingHogwartsSection, bool, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x29)
        }
        bool ExecuteSave(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ExecuteSave", 5)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void Debug_StartMap(TEnumAsByte<EMapTypes::Type> MapTypeIn, UWorld* WorldIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:Debug_StartMap", 16)
            UE_COPY_PROPERTY_CUSTOM(MapTypeIn, TEnumAsByte<EMapTypes::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldIn, UWorld*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearWaypointPathTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ClearWaypointPathTarget", 0)
            UE_CALL_FUNCTION()
        }
        void ClearWaymarkerTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ClearWaymarkerTarget", 0)
            UE_CALL_FUNCTION()
        }
        void ClearPathTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ClearPathTarget", 0)
            UE_CALL_FUNCTION()
        }
        void ClearPathAndMissionTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ClearPathAndMissionTarget", 0)
            UE_CALL_FUNCTION()
        }
        void ClearImportantPathName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ClearImportantPathName", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAuthoredPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:ClearAuthoredPath", 0)
            UE_CALL_FUNCTION()
        }
        void AddWaypointPathTarget(FVector Point)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:AddWaypointPathTarget", 12)
            UE_COPY_VECTOR(Point, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddMissionBeacon(UScheduledEntity* dynamicTarget, FVector staticTarget, int64 BeaconHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PathNavigationManager:AddMissionBeacon", 32)
            UE_COPY_PROPERTY_CUSTOM(dynamicTarget, UScheduledEntity*, 0x0)
            UE_COPY_VECTOR(staticTarget, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BeaconHandle, int64, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
