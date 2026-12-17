#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ENavDataGatheringModeConfig.hpp>
#include <UE4SS_SDK/Script/Engine/ENavigationQueryResult.hpp>
#include <UE4SS_SDK/Script/Engine/FNavigationSystemRunMode.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentSelector.hpp>
#include <UE4SS_SDK/Script/Engine/NavDataConfig.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationSystemBase.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/CrowdManagerBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AController;
    class ANavMeshBoundsVolume;
    class ANavigationData;
    class UCrowdManagerBase;
    class UNavArea;
    class UNavigationPath;
    class UNavigationQueryFilter;
    class UNavigationSystemV1;
    class UObject;

    // Super Size: 0x28
    // Size: 0x15E0 (unaligned: 0x15E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavigationSystemV1 : public WSDK::UNavigationSystemBase
    {
    public:
        // Properties.
        ANavigationData* MainNavData{}; // 0x28
        ANavigationData* AbstractNavData{}; // 0x30
        FName DefaultAgentName{}; // 0x38
        TSoftClassPtr<UCrowdManagerBase> CrowdManagerClass{}; // 0x40
        uint8 bAutoCreateNavigationData : 1{}; // 0x68 (0x1)
        uint8 bSpawnNavDataInNavBoundsLevel : 1{}; // 0x68 (0x2)
        uint8 bAllowClientSideNavigation : 1{}; // 0x68 (0x4)
        uint8 bShouldDiscardSubLevelNavData : 1{}; // 0x68 (0x8)
        uint8 bTickWhilePaused : 1{}; // 0x68 (0x10)
        uint8 bSupportRebuilding : 1{}; // 0x68 (0x20)
        uint8 bInitialBuildingLocked : 1{}; // 0x68 (0x40)
        uint8 padding_1 : 1{}; // 0x68 (0x80)
        uint8 bSkipAgentHeightCheckWhenPickingNavData : 1{}; // 0x69 (0x1)
        uint8 bGenerateNavigationOnlyAroundNavigationInvokers : 1{}; // 0x69 (0x2)
        uint8 padding_2 : 1{}; // 0x69 (0x4)
        uint8 padding_3 : 1{}; // 0x69 (0x8)
        uint8 padding_4 : 1{}; // 0x69 (0x10)
        uint8 padding_5 : 1{}; // 0x69 (0x20)
        uint8 padding_6 : 1{}; // 0x69 (0x40)
        uint8 padding_7 : 1{}; // 0x69 (0x80)
        uint8 padding_8[0x2]{}; // 0x6A
        float ActiveTilesUpdateInterval{}; // 0x6C
        ENavDataGatheringModeConfig DataGatheringMode{}; // 0x70
        uint8 padding_9[0x3]{}; // 0x71
        float DirtyAreaWarningSizeThreshold{}; // 0x74
        TArray<FNavDataConfig> SupportedAgents{}; // 0x78
        FNavAgentSelector SupportedAgentsMask{}; // 0x88
        uint8 padding_10[0x4]{}; // 0x8C
        TArray<ANavigationData*> NavDataSet{}; // 0x90
        TArray<ANavigationData*> NavDataRegistrationQueue{}; // 0xA0
        uint8 padding_11[0x10]{}; // 0xB0
        FMulticastScriptDelegate OnNavDataRegisteredEvent{}; // 0xC0
        FMulticastScriptDelegate OnNavigationGenerationFinishedDelegate{}; // 0xD0
        uint8 padding_12[0xDC]{}; // 0xE0
        FNavigationSystemRunMode OperationMode{}; // 0x1BC
        uint8 padding_13[0x13FF]{}; // 0x1BD
        float DirtyAreasUpdateFreq{}; // 0x15BC
        uint8 padding_14[0x20]{}; // 0x15C0

        // Functions.
        void UnregisterNavigationInvoker(AActor* Invoker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:UnregisterNavigationInvoker", 8)
            UE_COPY_PROPERTY_CUSTOM(Invoker, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SimpleMoveToLocation(AController* Controller, FVector& Goal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:SimpleMoveToLocation", 20)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Goal, FVector, 0x8)
        }
        static void SimpleMoveToActor(AController* Controller, AActor* Goal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:SimpleMoveToActor", 16)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(Controller, AController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Goal, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetMaxSimultaneousTileGenerationJobsCount(int32 MaxNumberOfJobs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:SetMaxSimultaneousTileGenerationJobsCount", 4)
            UE_COPY_PROPERTY_CUSTOM(MaxNumberOfJobs, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGeometryGatheringMode(ENavDataGatheringModeConfig NewMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:SetGeometryGatheringMode", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMode, ENavDataGatheringModeConfig, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetMaxSimultaneousTileGenerationJobsCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:ResetMaxSimultaneousTileGenerationJobsCount", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterNavigationInvoker(AActor* Invoker, float TileGenerationRadius, float TileRemovalRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:RegisterNavigationInvoker", 16)
            UE_COPY_PROPERTY_CUSTOM(Invoker, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TileGenerationRadius, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TileRemovalRadius, float, 0xC)
            UE_CALL_FUNCTION()
        }
        static FVector ProjectPointToNavigation(UObject* WorldContextObject, FVector& Point, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass, FVector QueryExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:ProjectPointToNavigation", 64)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x20)
            UE_COPY_VECTOR(QueryExtent, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Point, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x34)
        }
        void OnNavigationBoundsUpdated(ANavMeshBoundsVolume* NavVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:OnNavigationBoundsUpdated", 8)
            UE_COPY_PROPERTY_CUSTOM(NavVolume, ANavMeshBoundsVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool NavigationRaycast(UObject* WorldContextObject, FVector& RayStart, FVector& RayEnd, FVector& HitLocation, TSubclassOf<UNavigationQueryFilter> FilterClass, AController* Querier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:NavigationRaycast", 65)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Querier, AController*, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RayStart, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RayEnd, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        bool K2_ReplaceAreaInOctreeData(UObject* Object, TSubclassOf<UNavArea> OldArea, TSubclassOf<UNavArea> NewArea)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:K2_ReplaceAreaInOctreeData", 25)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldArea, TSubclassOf<UNavArea>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NewArea, TSubclassOf<UNavArea>, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool K2_ProjectPointToNavigation(UObject* WorldContextObject, FVector& Point, FVector& ProjectedLocation, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass, FVector QueryExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:K2_ProjectPointToNavigation", 61)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x28)
            UE_COPY_VECTOR(QueryExtent, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Point, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ProjectedLocation, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3C)
        }
        static bool K2_GetRandomReachablePointInRadius(UObject* WorldContextObject, FVector& Origin, FVector& RandomLocation, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:K2_GetRandomReachablePointInRadius", 57)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RandomLocation, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool K2_GetRandomPointInNavigableRadius(UObject* WorldContextObject, FVector& Origin, FVector& RandomLocation, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:K2_GetRandomPointInNavigableRadius", 57)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RandomLocation, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool K2_GetRandomLocationInNavigableRadius(UObject* WorldContextObject, FVector& Origin, FVector& RandomLocation, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:K2_GetRandomLocationInNavigableRadius", 57)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RandomLocation, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool IsNavigationBeingBuiltOrLocked(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:IsNavigationBeingBuiltOrLocked", 9)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsNavigationBeingBuilt(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:IsNavigationBeingBuilt", 9)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FVector GetRandomReachablePointInRadius(UObject* WorldContextObject, FVector& Origin, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:GetRandomReachablePointInRadius", 52)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x28)
        }
        static FVector GetRandomPointInNavigableRadius(UObject* WorldContextObject, FVector& Origin, float Radius, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:GetRandomPointInNavigableRadius", 52)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x28)
        }
        static TEnumAsByte<ENavigationQueryResult::Type> GetPathLength(UObject* WorldContextObject, FVector& PathStart, FVector& PathEnd, float& PathLength, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:GetPathLength", 57)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathStart, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(PathEnd, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(PathLength, float, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ENavigationQueryResult::Type>, 0x38)
        }
        static TEnumAsByte<ENavigationQueryResult::Type> GetPathCost(UObject* WorldContextObject, FVector& PathStart, FVector& PathEnd, float& PathCost, ANavigationData* NavData, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:GetPathCost", 57)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavData, ANavigationData*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathStart, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(PathEnd, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(PathCost, float, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ENavigationQueryResult::Type>, 0x38)
        }
        static UNavigationSystemV1* GetNavigationSystem(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:GetNavigationSystem", 16)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNavigationSystemV1*, 0x8)
        }
        static UNavigationPath* FindPathToLocationSynchronously(UObject* WorldContextObject, FVector& PathStart, FVector& PathEnd, AActor* PathfindingContext, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:FindPathToLocationSynchronously", 56)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PathfindingContext, AActor*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathStart, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(PathEnd, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(UNavigationPath*, 0x30)
        }
        static UNavigationPath* FindPathToActorSynchronously(UObject* WorldContextObject, FVector& PathStart, AActor* GoalActor, float TetherDistance, AActor* PathfindingContext, TSubclassOf<UNavigationQueryFilter> FilterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationSystemV1:FindPathToActorSynchronously", 64)
            UE_SET_STATIC_SELF("/Script/NavigationSystem.Default__NavigationSystemV1")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GoalActor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TetherDistance, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(PathfindingContext, AActor*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathStart, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UNavigationPath*, 0x38)
        }
    };


}
