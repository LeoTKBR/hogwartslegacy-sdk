#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstanceSubsystem.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAccessibilityAudioCueEventType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECursorControlTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapLocTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapPostFadeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapTransitionStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERegionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapDungeonSaveDataBlob.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapIconListContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapLocDataItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapOptions.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapRegionEnemyLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapWithinRegion.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AMapPawn;
    class APawn;
    class APhoenixPathActor;
    class APlayerController;
    class UBeaconInfo;
    class UCleanNameToDisplayName;
    class UDataTable;
    class UDebugTextPanel;
    class UMapBase;
    class UMapDungeon;
    class UMapFXManager;
    class UMapHogsmeade;
    class UMapHogwarts;
    class UMapIcon;
    class UMapIconInstance;
    class UMapIconList;
    class UMapMovementComponent;
    class UMapNavData;
    class UMapOverland;
    class UMapScreenBase;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UMinimapManager;
    class UObject;
    class UPackage;
    class USharedMapData;
    class USplineComponent;
    class UStaticMesh;
    class UTexture2D;
    class UTextureUtil;
    class UUIAccessibilityManager;
    class UWorld;
    class UWorldSupportWorld;

    // Super Size: 0x30
    // Size: 0x4ED8 (unaligned: 0x4ED8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapSubSystem : public WSDK::UGameInstanceSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        TArray<FVector> CurrentMapPathMission{}; // 0x38
        TArray<FVector> CurrentMapPathWaymarker{}; // 0x48
        uint8 padding_2[0x8]{}; // 0x58
        USplineComponent* PathSplineComponent[2]{}; // 0x60
        APhoenixPathActor* PathActor[2]{}; // 0x70
        uint8 padding_3[0x68]{}; // 0x80
        UCleanNameToDisplayName* CleanNameToDisplayName{}; // 0xE8
        uint8 padding_4[0x40]{}; // 0xF0
        TArray<UMapIconInstance*> MapIconInstancePool{}; // 0x130
        uint8 padding_5[0x40C4]{}; // 0x140
        FMapOptions MapOptions{}; // 0x4204
        uint8 padding_6[0x4]{}; // 0x4214
        TArray<AActor*> InWorldDirectionArrowPool{}; // 0x4218
        UMaterialInstanceDynamic* InWorldArrowMaterial{}; // 0x4228
        uint8 padding_7[0x8]{}; // 0x4230
        UMapIconList* PathIconList{}; // 0x4238
        UMapIconList* RegionSplineDotList{}; // 0x4240
        FMapIconListContainer MapIconList[2]{}; // 0x4248
        TArray<UMapIconList*> MapIconListArray{}; // 0x4268
        uint8 padding_8[0x8]{}; // 0x4278
        UTexture2D* RegionMaskTempTexture{}; // 0x4280
        uint8 padding_9[0x98]{}; // 0x4288
        UClass* IconRenderWidgetClass{}; // 0x4320
        UStaticMesh* MapPlayerMarker{}; // 0x4328
        UClass* InGameDirectionArrowClass{}; // 0x4330
        AActor* InGameDirectionArrow{}; // 0x4338
        UMaterialInterface* IconRenderWidgetSimpleMaterial{}; // 0x4340
        UMaterialInterface* IconRenderWidgetPathMaterial{}; // 0x4348
        TMap<FString, UTexture2D*> MapIconTextureCache{}; // 0x4350
        UTextureUtil* RegionMaskHighlightBlitter{}; // 0x43A0
        UTexture2D* RegionMaskHighlightTexture{}; // 0x43A8
        TMap<ERegionType, UTexture2D*> RegionTextureToRegionMap{}; // 0x43B0
        TMap<ERegionType, int32> RegionTypeToRegionPixelMap{}; // 0x4400
        TMap<FString, UTexture2D*> RegionTextureToRegionNameMap{}; // 0x4450
        uint8 padding_10[0x108]{}; // 0x44A0
        UWorldSupportWorld* SplineWorld{}; // 0x45A8
        uint8 padding_11[0x80]{}; // 0x45B0
        UDebugTextPanel* DebugTextPanel{}; // 0x4630
        uint8 padding_12[0x10]{}; // 0x4638
        TMap<TEnumAsByte<EMapLocTypes::Type>, FMapLocDataItem> IconLocMap{}; // 0x4648
        UDataTable* IconColorsTable{}; // 0x4698
        UDataTable* MiniMapIconOutlinesTable{}; // 0x46A0
        UDataTable* IconAnimationTable{}; // 0x46A8
        UDataTable* MiniMapIconBackgroundLayersTable{}; // 0x46B0
        UDataTable* MapFXTables{}; // 0x46B8
        UDataTable* MapLocTable{}; // 0x46C0
        UDataTable* MapDungeonSubdivisionTable{}; // 0x46C8
        UDataTable* IconTierTable{}; // 0x46D0
        UDataTable* IconCacheTable{}; // 0x46D8
        UDataTable* IconTierTableHogsmeade{}; // 0x46E0
        UDataTable* IconTierTableHogwarts{}; // 0x46E8
        UDataTable* IconStylesTable{}; // 0x46F0
        UDataTable* RegionSplineNamesTable{}; // 0x46F8
        uint8 padding_13[0x8]{}; // 0x4700
        UClass* RegionSplineClass{}; // 0x4708
        UClass* IntrusionFullScreenFX{}; // 0x4710
        TMap<ERegionType, FString> RegionSplineLocNameMap{}; // 0x4718
        TMap<ERegionType, FMapRegionEnemyLevel> RegionSplineEnemyLevelMap{}; // 0x4768
        TMap<FString, UBeaconInfo*> DiscoverableBeacons{}; // 0x47B8
        uint8 padding_14[0x120]{}; // 0x4808
        TArray<UMapBase*> MapScreens{}; // 0x4928
        TArray<UWorldSupportWorld*> MapWorlds{}; // 0x4938
        UMapIcon* LastPathToHighlight{}; // 0x4948
        uint8 padding_15[0x18]{}; // 0x4950
        UMapBase* ActiveMap{}; // 0x4968
        UMapBase* LastActiveMap{}; // 0x4970
        uint8 padding_16[0x10]{}; // 0x4978
        TArray<int32> NewlyDiscoveredBeacons{}; // 0x4988
        TArray<FString> NewlyDiscoveredFastTravelLocations{}; // 0x4998
        TArray<FString> PreviouslySeenFastTravelLocations{}; // 0x49A8
        uint8 padding_17[0x28]{}; // 0x49B8
        TArray<UMapIcon*> MapIcons{}; // 0x49E0
        AMapPawn* MapPawn{}; // 0x49F0
        uint8 padding_18[0x8]{}; // 0x49F8
        UMapMovementComponent* MovementComponent{}; // 0x4A00
        AActor* PreviousViewTarget{}; // 0x4A08
        uint8 padding_19[0x28]{}; // 0x4A10
        FMapDungeonSaveDataBlob DungeonFOWDataList{}; // 0x4A38
        uint8 padding_20[0x30]{}; // 0x4A48
        UPackage* MapNavMeshAssetPackage{}; // 0x4A78
        UMapNavData* MapNavMeshData{}; // 0x4A80
        uint8 padding_21[0x30]{}; // 0x4A88
        UMapFXManager* FXManager{}; // 0x4AB8
        uint8 padding_22[0xB0]{}; // 0x4AC0
        TArray<UBeaconInfo*> OverlandFastTravelLocationList{}; // 0x4B70
        TArray<UBeaconInfo*> HogwartsFastTravelLocationList{}; // 0x4B80
        TArray<UBeaconInfo*> HogsmeadeFastTravelLocationList{}; // 0x4B90
        TArray<UBeaconInfo*> OverlandSphinxPuzzleLocationList{}; // 0x4BA0
        TArray<UBeaconInfo*> OverlandTreasureVaultLocationList{}; // 0x4BB0
        TArray<UBeaconInfo*> OverlandChestLocationList{}; // 0x4BC0
        TArray<UBeaconInfo*> DungeonChestLocationList{}; // 0x4BD0
        TArray<UBeaconInfo*> OverlandAstronomyLocationList{}; // 0x4BE0
        TArray<UBeaconInfo*> OverlandDemiguiseLocationList{}; // 0x4BF0
        TArray<UBeaconInfo*> HogwartsDemiguiseLocationList{}; // 0x4C00
        TArray<UBeaconInfo*> HogsmeadeDemiguiseLocationList{}; // 0x4C10
        TArray<UBeaconInfo*> OverlandAncientMagicLocationList{}; // 0x4C20
        TArray<UBeaconInfo*> OverlandHamletLocationList{}; // 0x4C30
        TArray<UBeaconInfo*> OverlandBanditCampLocationList{}; // 0x4C40
        TArray<UBeaconInfo*> OverlandBeastDenLocationList{}; // 0x4C50
        TArray<UBeaconInfo*> OverlandEnemyDenLocationList{}; // 0x4C60
        TArray<UBeaconInfo*> OverlandForagablesLocationList{}; // 0x4C70
        TArray<UBeaconInfo*> OverlandPlantsLocationList{}; // 0x4C80
        TArray<UBeaconInfo*> OverlandDungeonsLocationList{}; // 0x4C90
        TArray<UBeaconInfo*> OverlandTentsLocationList{}; // 0x4CA0
        TArray<UBeaconInfo*> OverlandNamedEnemyLocationList{}; // 0x4CB0
        TArray<UBeaconInfo*> OverlandKnowledgeEnemyLocationList{}; // 0x4CC0
        TArray<UBeaconInfo*> OverlandBothyLocationList{}; // 0x4CD0
        TArray<UBeaconInfo*> OverlandCombatChallengesLocationList{}; // 0x4CE0
        TArray<UBeaconInfo*> HogsmeadeLocationList{}; // 0x4CF0
        TArray<UBeaconInfo*> OverlandBroomPlatformLocationList{}; // 0x4D00
        TArray<UBeaconInfo*> OverlandBroomRaceLocationList{}; // 0x4D10
        TArray<UBeaconInfo*> OverlandBroomBalloonLocationList{}; // 0x4D20
        TArray<UBeaconInfo*> OverlandRuinLocationList{}; // 0x4D30
        TArray<UBeaconInfo*> VendorsLocationList{}; // 0x4D40
        TArray<UBeaconInfo*> KnowledgeInvestigatablesLocationList{}; // 0x4D50
        uint8 padding_23[0x40]{}; // 0x4D60
        TMap<int32, USplineComponent*> IconAnimationSplines{}; // 0x4DA0
        uint8 padding_24[0x40]{}; // 0x4DF0
        UTexture2D* DummyTexture{}; // 0x4E30
        uint8 padding_25[0x20]{}; // 0x4E38
        UUIAccessibilityManager* AccessibilityManager{}; // 0x4E58
        uint8 padding_26[0x8]{}; // 0x4E60
        UTexture2D* OverlandMapTexture{}; // 0x4E68
        uint8 padding_27[0x50]{}; // 0x4E70
        USharedMapData* SharedMapData{}; // 0x4EC0
        TArray<UClass*> BPClasses{}; // 0x4EC8

        // Functions.
        void UpdatePlayerRegionAsync()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:UpdatePlayerRegionAsync", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateDungeonFogMaskAsync(FVector PlayerPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:UpdateDungeonFogMaskAsync", 12)
            UE_COPY_VECTOR(PlayerPosition, 0x0)
            UE_CALL_FUNCTION()
        }
        bool UnloadLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:UnloadLevels", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool UnloadFieldGuideLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:UnloadFieldGuideLevels", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UIReleaseTransitionLock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:UIReleaseTransitionLock", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerMapScreenFadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:TriggerMapScreenFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerMapScreenFadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:TriggerMapScreenFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void TriggerAccessibility(TEnumAsByte<EAccessibilityAudioCueEventType> Type, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:TriggerAccessibility", 16)
            UE_COPY_PROPERTY_CUSTOM(Type, TEnumAsByte<EAccessibilityAudioCueEventType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TeleportToListIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:TeleportToListIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SubdivideAndCreateOctreeAsync()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SubdivideAndCreateOctreeAsync", 0)
            UE_CALL_FUNCTION()
        }
        bool StopMap(bool pCleanupActors, TEnumAsByte<EMapPostFadeState> PostFadeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:StopMap", 3)
            UE_COPY_PROPERTY_CUSTOM(pCleanupActors, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PostFadeState, TEnumAsByte<EMapPostFadeState>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void StartTutorialOpenMap(FName TutorialName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:StartTutorialOpenMap", 8)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartMapExitTransition(float InDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:StartMapExitTransition", 4)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool StartMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:StartMap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ShowMap(bool ShowMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:ShowMap", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowMap, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDebugPanel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:ShowDebugPanel", 0)
            UE_CALL_FUNCTION()
        }
        void SetToMapFromIndexOrTab(bool InToMapFromIndexOrTab)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetToMapFromIndexOrTab", 1)
            UE_COPY_PROPERTY_CUSTOM(InToMapFromIndexOrTab, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShouldRevealMinimapOnStart(bool RevealMinimapOnStart)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetShouldRevealMinimapOnStart", 1)
            UE_COPY_PROPERTY_CUSTOM(RevealMinimapOnStart, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverrideFIG01FTCheck(bool pOverrideCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetOverrideFIG01FTCheck", 1)
            UE_COPY_PROPERTY_CUSTOM(pOverrideCheck, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMiniMapManager(UMinimapManager* pMiniMapManager)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetMiniMapManager", 8)
            UE_COPY_PROPERTY_CUSTOM(pMiniMapManager, UMinimapManager*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMapTransitionStyle(EMapTransitionStyle InStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetMapTransitionStyle", 1)
            UE_COPY_PROPERTY_CUSTOM(InStyle, EMapTransitionStyle, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLastActiveMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetLastActiveMap", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsInVault(bool InIsInVault)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetIsInVault", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsInVault, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsFromOverland(bool IsFromOverland)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetIsFromOverland", 1)
            UE_COPY_PROPERTY_CUSTOM(IsFromOverland, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsFromDungeon(bool IsFromDungeon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetIsFromDungeon", 1)
            UE_COPY_PROPERTY_CUSTOM(IsFromDungeon, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInPauseMenu(bool InPauseMenuFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetInPauseMenu", 1)
            UE_COPY_PROPERTY_CUSTOM(InPauseMenuFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIfFromFieldGuide(bool pIsFromFieldGuide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetIfFromFieldGuide", 1)
            UE_COPY_PROPERTY_CUSTOM(pIsFromFieldGuide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHasIntroPlayed(bool HasPlayed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetHasIntroPlayed", 1)
            UE_COPY_PROPERTY_CUSTOM(HasPlayed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldGuideWorldToNull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetFieldGuideWorldToNull", 0)
            UE_CALL_FUNCTION()
        }
        void SetFelixFelicisPotionRadius(float PotionRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetFelixFelicisPotionRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(PotionRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFelixFelicisPotionActive(bool pFelixFelicisPotionActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetFelixFelicisPotionActive", 1)
            UE_COPY_PROPERTY_CUSTOM(pFelixFelicisPotionActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFadeToGame(bool pSetFadeToGame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetFadeToGame", 1)
            UE_COPY_PROPERTY_CUSTOM(pSetFadeToGame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDeveloperMenuUsed(bool pUsedDeveloperMenu)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetDeveloperMenuUsed", 1)
            UE_COPY_PROPERTY_CUSTOM(pUsedDeveloperMenu, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCoverDisplayed(bool IsDisplayed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetCoverDisplayed", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDisplayed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetActiveMapByType(TEnumAsByte<EMapTypes::Type>& MapType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetActiveMapByType", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MapType, TEnumAsByte<EMapTypes::Type>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool SetActiveMap(FName MapName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:SetActiveMap", 9)
            UE_COPY_PROPERTY_CUSTOM(MapName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void RestoreMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:RestoreMap", 0)
            UE_CALL_FUNCTION()
        }
        void RemovePathToLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:RemovePathToLocation", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveAreaBeaconByHandle(int32 Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:RemoveAreaBeaconByHandle", 4)
            UE_COPY_PROPERTY_CUSTOM(Handle, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void RecenterMapPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:RecenterMapPawn", 0)
            UE_CALL_FUNCTION()
        }
        void OutputWidgetLog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:OutputWidgetLog", 0)
            UE_CALL_FUNCTION()
        }
        void OutputCanvasPanelLog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:OutputCanvasPanelLog", 0)
            UE_CALL_FUNCTION()
        }
        void OnStatChanged(FName StatID, int32 Value, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:OnStatChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(StatID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnStartPathing(UObject* i_caller, uint32 BeaconHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:OnStartPathing", 12)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconHandle, uint32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnStartNewDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:OnStartNewDay", 0)
            UE_CALL_FUNCTION()
        }
        void MiniResetPlayerLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniResetPlayerLocation", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapToggleIntrusionAlert()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapToggleIntrusionAlert", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapToggleIconsNearMe()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapToggleIconsNearMe", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapToggleIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapToggleIcons", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapShowIconStats()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapShowIconStats", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetTutorialIntroLevel(FName IntroLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetTutorialIntroLevel", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroLevel, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetSize(float size, float ZoomTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetSize", 8)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ZoomTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetScale(float size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetPlayerToHogwarts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetPlayerToHogwarts", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetPlayerToHogsmeade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetPlayerToHogsmeade", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetPlayerLocationToCursor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetPlayerLocationToCursor", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetPlayerLocation(float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetPlayerLocation", 12)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetPlayerActorPosition(float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetPlayerActorPosition", 12)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetPerceptionOverlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetPerceptionOverlay", 0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetOptions(int32 size, float Opacity, int32 PathlineOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetOptions", 12)
            UE_COPY_PROPERTY_CUSTOM(size, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(PathlineOn, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetNoFlyTexture(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetNoFlyTexture", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetMap(FName MapName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetMap", 8)
            UE_COPY_PROPERTY_CUSTOM(MapName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetLevelName(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetLevelName", 16)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetLevel(int32 LevelIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(LevelIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetIconSize(float size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetIconSize", 4)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetIconScale(float IconDistanceScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetIconScale", 4)
            UE_COPY_PROPERTY_CUSTOM(IconDistanceScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapSetDungeonRadius(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapSetDungeonRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapReveal(int32 Reveal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapReveal", 4)
            UE_COPY_PROPERTY_CUSTOM(Reveal, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapQuickFade(int32 Reveal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapQuickFade", 4)
            UE_COPY_PROPERTY_CUSTOM(Reveal, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapDungeonSetPartialTextureUpdate(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapDungeonSetPartialTextureUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapDungeonEnableFogOfWar(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapDungeonEnableFogOfWar", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapDungeonDebug(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapDungeonDebug", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapDebugMap(FName MapName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapDebugMap", 8)
            UE_COPY_PROPERTY_CUSTOM(MapName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapDeactivateIntrusionArea(FName IntrusionVolumeActorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapDeactivateIntrusionArea", 8)
            UE_COPY_PROPERTY_CUSTOM(IntrusionVolumeActorName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapAlwaysShowFastTravelIcons(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapAlwaysShowFastTravelIcons", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MiniMapActivateIntrusionArea(FName IntrusionVolumeActorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MiniMapActivateIntrusionArea", 8)
            UE_COPY_PROPERTY_CUSTOM(IntrusionVolumeActorName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapWriteLog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapWriteLog", 0)
            UE_CALL_FUNCTION()
        }
        void MapVerifyBeacons(int32 LocationIndex, int32 pTeleportType, int32 pEndIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapVerifyBeacons", 12)
            UE_COPY_PROPERTY_CUSTOM(LocationIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pTeleportType, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(pEndIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapUnlockAllRegions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapUnlockAllRegions", 0)
            UE_CALL_FUNCTION()
        }
        void MapUnlockAllMapIcons(int32 Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapUnlockAllMapIcons", 4)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapUnloadOverlandLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapUnloadOverlandLevels", 0)
            UE_CALL_FUNCTION()
        }
        void MapTurnOnDebugCamera(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTurnOnDebugCamera", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapTurnOnCompletionMessages(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTurnOnCompletionMessages", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapTurnOnCollisionSphere(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTurnOnCollisionSphere", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapTurnOnAllMapLocations(FName Filter, bool pSetStateToShown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTurnOnAllMapLocations", 9)
            UE_COPY_PROPERTY_CUSTOM(Filter, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pSetStateToShown, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapTurnOffMapLocationNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTurnOffMapLocationNames", 0)
            UE_CALL_FUNCTION()
        }
        void MapTriggerMapScreenFadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTriggerMapScreenFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void MapTriggerMapScreenFadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTriggerMapScreenFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void MapToggleRegionSplineDots(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapToggleRegionSplineDots", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapTogglePushIconsAway()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTogglePushIconsAway", 0)
            UE_CALL_FUNCTION()
        }
        void MapTogglePathDots()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTogglePathDots", 0)
            UE_CALL_FUNCTION()
        }
        void MapTogglePathDebug()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTogglePathDebug", 0)
            UE_CALL_FUNCTION()
        }
        void MapToggleMapRoads()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapToggleMapRoads", 0)
            UE_CALL_FUNCTION()
        }
        void MapToggleMapBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapToggleMapBounds", 0)
            UE_CALL_FUNCTION()
        }
        void MapToggleIconStacking(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapToggleIconStacking", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapToggleFogDrawMode(int32 DrawMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapToggleFogDrawMode", 4)
            UE_COPY_PROPERTY_CUSTOM(DrawMode, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapToggleFogCheckForIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapToggleFogCheckForIcons", 0)
            UE_CALL_FUNCTION()
        }
        void MapToggleFog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapToggleFog", 0)
            UE_CALL_FUNCTION()
        }
        void MapTestRegionSaturation(FName Region)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTestRegionSaturation", 8)
            UE_COPY_PROPERTY_CUSTOM(Region, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapTestMissionIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTestMissionIcons", 0)
            UE_CALL_FUNCTION()
        }
        void MapTeleportToLocation(FString& pName, int32 pTeleportType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapTeleportToLocation", 20)
            UE_COPY_PROPERTY_CUSTOM(pName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(pTeleportType, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void MapStopFXChain()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapStopFXChain", 0)
            UE_CALL_FUNCTION()
        }
        void MapStopFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapStopFX", 0)
            UE_CALL_FUNCTION()
        }
        void MapStopFieldGuideTest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapStopFieldGuideTest", 0)
            UE_CALL_FUNCTION()
        }
        void MapSpawnFXChain(FName FXChainName, float X, float Y, float Z, float SX, float SY, float SZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSpawnFXChain", 32)
            UE_COPY_PROPERTY_CUSTOM(FXChainName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SX, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SY, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SZ, float, 0x1C)
            UE_CALL_FUNCTION()
        }
        void MapSpawnFX(FName FXName, float X, float Y, float Z, float SX, float SY, float SZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSpawnFX", 32)
            UE_COPY_PROPERTY_CUSTOM(FXName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SX, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SY, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SZ, float, 0x1C)
            UE_CALL_FUNCTION()
        }
        void MapShowTierLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapShowTierLevel", 0)
            UE_CALL_FUNCTION()
        }
        void MapShowPathingDebug()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapShowPathingDebug", 0)
            UE_CALL_FUNCTION()
        }
        void MapShowMapIconStats()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapShowMapIconStats", 0)
            UE_CALL_FUNCTION()
        }
        void MapShowMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapShowMap", 0)
            UE_CALL_FUNCTION()
        }
        void MapShowIconsWithoutRegions(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapShowIconsWithoutRegions", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapShowCursorPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapShowCursorPosition", 0)
            UE_CALL_FUNCTION()
        }
        void MapShowCollisionActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapShowCollisionActor", 0)
            UE_CALL_FUNCTION()
        }
        void MapSetSpecificIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSetSpecificIcons", 0)
            UE_CALL_FUNCTION()
        }
        void MapSetPlayerToCursorPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSetPlayerToCursorPosition", 0)
            UE_CALL_FUNCTION()
        }
        void MapSetIsFromFieldGuide(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSetIsFromFieldGuide", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapSetIconSize(float size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSetIconSize", 4)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapSetBeaconState(EBeaconType BeaconType, EBeaconState BeaconState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSetBeaconState", 2)
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconState, EBeaconState, 0x1)
            UE_CALL_FUNCTION()
        }
        void MapSendHermesString(FName MessageName, FName Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSendHermesString", 16)
            UE_COPY_PROPERTY_CUSTOM(MessageName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapSendHermes(FName MessageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapSendHermes", 8)
            UE_COPY_PROPERTY_CUSTOM(MessageName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapRestoreIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapRestoreIcons", 0)
            UE_CALL_FUNCTION()
        }
        void MapRemoveDebugPane()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapRemoveDebugPane", 0)
            UE_CALL_FUNCTION()
        }
        void MapReloadMapTables()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapReloadMapTables", 0)
            UE_CALL_FUNCTION()
        }
        static void MapProcessFlightNav()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapProcessFlightNav", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapSubSystem")
            UE_CALL_STATIC_FUNCTION()
        }
        void MapOverrideMapCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapOverrideMapCamera", 0)
            UE_CALL_FUNCTION()
        }
        void MapOpenFieldGuideTest(int32 DoFastTravel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapOpenFieldGuideTest", 4)
            UE_COPY_PROPERTY_CUSTOM(DoFastTravel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapMoveToTier(int32 tierValue, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapMoveToTier", 8)
            UE_COPY_PROPERTY_CUSTOM(tierValue, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void MapLoadOverlandLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapLoadOverlandLevels", 0)
            UE_CALL_FUNCTION()
        }
        void MapLerpToIcon(float X, float Y, float Z, float Speed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapLerpToIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void MapIconTextureCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapIconTextureCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MapHideIcons(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapHideIcons", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapGiveMeHelp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapGiveMeHelp", 0)
            UE_CALL_FUNCTION()
        }
        void MapFillRegionMask()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapFillRegionMask", 0)
            UE_CALL_FUNCTION()
        }
        void MapExportOverlandChestInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapExportOverlandChestInfo", 0)
            UE_CALL_FUNCTION()
        }
        void MapDungeonTogglePPV()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDungeonTogglePPV", 0)
            UE_CALL_FUNCTION()
        }
        void MapDungeonShowStats()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDungeonShowStats", 0)
            UE_CALL_FUNCTION()
        }
        void MapDungeonShowAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDungeonShowAll", 0)
            UE_CALL_FUNCTION()
        }
        void MapDumpUnmatchedBeacons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDumpUnmatchedBeacons", 0)
            UE_CALL_FUNCTION()
        }
        void MapDumpNoRegionBeacons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDumpNoRegionBeacons", 0)
            UE_CALL_FUNCTION()
        }
        void MapDumpDynamicBeacons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDumpDynamicBeacons", 0)
            UE_CALL_FUNCTION()
        }
        void MapDumpDiscoverableBeacons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDumpDiscoverableBeacons", 0)
            UE_CALL_FUNCTION()
        }
        void MapDoKnowledgeCard(FString& Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapDoKnowledgeCard", 16)
            UE_COPY_PROPERTY_CUSTOM(Item, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapCreateDebugPane()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapCreateDebugPane", 0)
            UE_CALL_FUNCTION()
        }
        void MapClearWorldStack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapClearWorldStack", 0)
            UE_CALL_FUNCTION()
        }
        void MapClearRegionMask()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapClearRegionMask", 0)
            UE_CALL_FUNCTION()
        }
        void MapCancelLogs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapCancelLogs", 0)
            UE_CALL_FUNCTION()
        }
        void MapAlwaysShowMerlin(int32 ShowMerlin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapAlwaysShowMerlin", 4)
            UE_COPY_PROPERTY_CUSTOM(ShowMerlin, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapAlwaysShowDemiguise(int32 ShowDemiguise)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapAlwaysShowDemiguise", 4)
            UE_COPY_PROPERTY_CUSTOM(ShowDemiguise, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapAlwaysDefaultToOverlandMap(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapAlwaysDefaultToOverlandMap", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        uint32 MapAddDynamicBeacon(EBeaconType BeaconType, FName BeaconName, FName BeaconIcon, float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapAddDynamicBeacon", 36)
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(BeaconIcon, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint32, 0x20)
        }
        uint32 MapAddAreaBeaconAtPlayerLocation(float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapAddAreaBeaconAtPlayerLocation", 8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint32, 0x4)
        }
        void MapActivateMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:MapActivateMap", 0)
            UE_CALL_FUNCTION()
        }
        void Locate(FString& ItemToLocate, FString& Category, FString& OnMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:Locate", 48)
            UE_COPY_PROPERTY_CUSTOM(ItemToLocate, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnMap, FString, 0x20)
            UE_CALL_FUNCTION()
        }
        bool LoadLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:LoadLevels", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void LoadGameLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:LoadGameLevel", 16)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool LoadFieldGuideLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:LoadFieldGuideLevels", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTutorialLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsTutorialLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsTutorial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsTutorial", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTentLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsTentLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsTent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsTent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSanctuaryLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsSanctuaryLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsSanctuary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsSanctuary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPathDisplayEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsPathDisplayEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOverlandLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsOverlandLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsOverland()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsOverland", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMapReadyCalled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsMapReadyCalled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMapReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsMapReady", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMapActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsMapActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHoloLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsHoloLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsHolo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsHolo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHogwartsLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsHogwartsLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsHogwarts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsHogwarts", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHogsmeadeLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsHogsmeadeLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsHogsmeade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsHogsmeade", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFTPointValidPreFIG01b(FString& FTLocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsFTPointValidPreFIG01b", 17)
            UE_COPY_PROPERTY_CUSTOM(FTLocationID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsFromOverland()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsFromOverland", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFromDungeon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsFromDungeon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsExclusiveMissionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsExclusiveMissionActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDungeonMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsDungeonMap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDungeonLevel(FString& LevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsDungeonLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsDungeon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsDungeon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBeaconNameInMapDB(FString& BeaconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsBeaconNameInMapDB", 17)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsBeaconComplete(FString& BeaconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:IsBeaconComplete", 17)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool HasDungeonBeenEntered(FString& DungeonName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:HasDungeonBeenEntered", 17)
            UE_COPY_PROPERTY_CUSTOM(DungeonName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetUsingGamePad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetUsingGamePad", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FLinearColor GetTrackedWaypointColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetTrackedWaypointColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        FLinearColor GetTrackedMissionColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetTrackedMissionColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        FLinearColor GetTrackedColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetTrackedColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        bool GetShouldRevealMinimapOnStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetShouldRevealMinimapOnStart", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FMapWithinRegion GetRegionForLocation(FVector Location, UMapBase* MapBase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetRegionForLocation", 72)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapBase, UMapBase*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMapWithinRegion, 0x18)
        }
        void GetPlayerLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetPlayerLocation", 0)
            UE_CALL_FUNCTION()
        }
        UMapOverland* GetOverlandMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetOverlandMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapOverland*, 0x0)
        }
        TArray<int32> GetNewlyDiscoveredBeacons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetNewlyDiscoveredBeacons", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x0)
        }
        UMinimapManager* GetMiniMapManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMiniMapManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMinimapManager*, 0x0)
        }
        UWorld* GetMapWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapWorld", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorld*, 0x0)
        }
        EMapTransitionStyle GetMapTransitionStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapTransitionStyle", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMapTransitionStyle, 0x0)
        }
        UMapScreenBase* GetMapScreenWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapScreenWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapScreenBase*, 0x0)
        }
        AMapPawn* GetMapPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMapPawn*, 0x0)
        }
        UMapBase* GetMapByType(TEnumAsByte<EMapTypes::Type> MapType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapByType", 16)
            UE_COPY_PROPERTY_CUSTOM(MapType, TEnumAsByte<EMapTypes::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapBase*, 0x8)
        }
        TArray<UBeaconInfo*> GetMapBeaconsNearLocation(FVector Location, float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapBeaconsNearLocation", 32)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UBeaconInfo*>, 0x10)
        }
        UBeaconInfo* GetMapBeaconFromName(FString& BeaconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapBeaconFromName", 24)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBeaconInfo*, 0x10)
        }
        bool GetMapActivated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMapActivated", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FLinearColor GetMainLineColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetMainLineColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        FString GetLocatedItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetLocatedItem", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UMapBase* GetLastActiveMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetLastActiveMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapBase*, 0x0)
        }
        bool GetIsInVault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetIsInVault", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsFromFieldGuide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetIsFromFieldGuide", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetInPauseMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetInPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FLinearColor GetIconColorByState(EBeaconState BeaconState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetIconColorByState", 20)
            UE_COPY_PROPERTY_CUSTOM(BeaconState, EBeaconState, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
        UMapHogwarts* GetHogwartsMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetHogwartsMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapHogwarts*, 0x0)
        }
        UMapHogsmeade* GetHogsmeadeMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetHogsmeadeMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapHogsmeade*, 0x0)
        }
        bool GetHasIntroPlayed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetHasIntroPlayed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UWorld* GetGameWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetGameWorld", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorld*, 0x0)
        }
        APlayerController* GetGamePlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetGamePlayerController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x0)
        }
        APawn* GetGamePawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetGamePawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        UMapFXManager* GetFXManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetFXManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapFXManager*, 0x0)
        }
        FName GetFilter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetFilter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetFelixFelicisPotionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetFelixFelicisPotionActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetFadeToGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetFadeToGame", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UMapDungeon* GetDungeonMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetDungeonMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapDungeon*, 0x0)
        }
        bool GetDeveloperMenuUsed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetDeveloperMenuUsed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<ECursorControlTypes::Type> GetCursorControl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetCursorControl", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ECursorControlTypes::Type>, 0x0)
        }
        FMapWithinRegion GetCurrentPlayerRegionInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetCurrentPlayerRegionInfo", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMapWithinRegion, 0x0)
        }
        bool GetCoverIsDisplayed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetCoverIsDisplayed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FLinearColor GetColorFromState(UBeaconInfo* BeaconInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetColorFromState", 24)
            UE_COPY_PROPERTY_CUSTOM(BeaconInfo, UBeaconInfo*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x8)
        }
        TArray<UBeaconInfo*> GetChestsInVault(FString& VaultName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetChestsInVault", 32)
            UE_COPY_PROPERTY_CUSTOM(VaultName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UBeaconInfo*>, 0x10)
        }
        EBeaconState GetBeaconState(FString& BeaconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetBeaconState", 17)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBeaconState, 0x10)
        }
        FLinearColor GetAuthorityFigureColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetAuthorityFigureColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        TEnumAsByte<EMapTypes::Type> GetActiveMapType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetActiveMapType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapTypes::Type>, 0x0)
        }
        FName GetActiveMapName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetActiveMapName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        int32 GetActiveMapIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetActiveMapIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UMapBase* GetActiveMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetActiveMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapBase*, 0x0)
        }
        UUIAccessibilityManager* GetAccessibilityManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:GetAccessibilityManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUIAccessibilityManager*, 0x0)
        }
        int32 FindMapByType(TEnumAsByte<EMapTypes::Type> MapType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:FindMapByType", 8)
            UE_COPY_PROPERTY_CUSTOM(MapType, TEnumAsByte<EMapTypes::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 FindMap(FName MapName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:FindMap", 12)
            UE_COPY_PROPERTY_CUSTOM(MapName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void EnablePathDisplay(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:EnablePathDisplay", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FName DetermineMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:DetermineMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void DeactivateMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:DeactivateMap", 0)
            UE_CALL_FUNCTION()
        }
        void CreateAreaBeacon(float X, float Y, float Z, float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:CreateAreaBeacon", 16)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void CompleteBeaconOfType(EBeaconType BeaconType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:CompleteBeaconOfType", 1)
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ClearActiveMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:ClearActiveMap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AudioCueTrigger(int32 DisplayType, int32 CueType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:AudioCueTrigger", 8)
            UE_COPY_PROPERTY_CUSTOM(DisplayType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CueType, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        bool AreItemsRevealed(FString& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:AreItemsRevealed", 17)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void ActivateMapByType(TEnumAsByte<EMapTypes::Type> MapType, bool fromOverland, bool fromDungeon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:ActivateMapByType", 3)
            UE_COPY_PROPERTY_CUSTOM(MapType, TEnumAsByte<EMapTypes::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fromOverland, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(fromDungeon, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        int32 ActivateMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapSubSystem:ActivateMap", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
