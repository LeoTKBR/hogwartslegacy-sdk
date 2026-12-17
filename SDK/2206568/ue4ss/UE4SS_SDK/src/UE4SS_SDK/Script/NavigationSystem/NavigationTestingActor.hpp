#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentProperties.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ENavCostDisplay.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ANavigationData;
    class ANavigationTestingActor;
    class UCapsuleComponent;
    class UNavigationInvokerComponent;
    class UNavigationQueryFilter;

    // Super Size: 0x248
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationTestingActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        UCapsuleComponent* CapsuleComponent{}; // 0x258
        UNavigationInvokerComponent* InvokerComponent{}; // 0x260
        uint8 bActAsNavigationInvoker : 1{}; // 0x268 (0x1)
        uint8 padding_2 : 1{}; // 0x268 (0x2)
        uint8 padding_3 : 1{}; // 0x268 (0x4)
        uint8 padding_4 : 1{}; // 0x268 (0x8)
        uint8 padding_5 : 1{}; // 0x268 (0x10)
        uint8 padding_6 : 1{}; // 0x268 (0x20)
        uint8 padding_7 : 1{}; // 0x268 (0x40)
        uint8 padding_8 : 1{}; // 0x268 (0x80)
        uint8 padding_9[0x7]{}; // 0x269
        FNavAgentProperties NavAgentProps{}; // 0x270
        FVector QueryingExtent{}; // 0x2A0
        uint8 padding_10[0x4]{}; // 0x2AC
        ANavigationData* MyNavData{}; // 0x2B0
        FVector ProjectedLocation{}; // 0x2B8
        uint8 bProjectedLocationValid : 1{}; // 0x2C4 (0x1)
        uint8 bSearchStart : 1{}; // 0x2C4 (0x2)
        uint8 padding_11 : 1{}; // 0x2C4 (0x4)
        uint8 padding_12 : 1{}; // 0x2C4 (0x8)
        uint8 padding_13 : 1{}; // 0x2C4 (0x10)
        uint8 padding_14 : 1{}; // 0x2C4 (0x20)
        uint8 padding_15 : 1{}; // 0x2C4 (0x40)
        uint8 padding_16 : 1{}; // 0x2C4 (0x80)
        uint8 padding_17[0x3]{}; // 0x2C5
        float CostLimitFactor{}; // 0x2C8
        float MinimumCostLimit{}; // 0x2CC
        uint8 bBacktracking : 1{}; // 0x2D0 (0x1)
        uint8 bUseHierarchicalPathfinding : 1{}; // 0x2D0 (0x2)
        uint8 bGatherDetailedInfo : 1{}; // 0x2D0 (0x4)
        uint8 bDrawDistanceToWall : 1{}; // 0x2D0 (0x8)
        uint8 bShowNodePool : 1{}; // 0x2D0 (0x10)
        uint8 bShowBestPath : 1{}; // 0x2D0 (0x20)
        uint8 bShowDiffWithPreviousStep : 1{}; // 0x2D0 (0x40)
        uint8 bShouldBeVisibleInGame : 1{}; // 0x2D0 (0x80)
        uint8 padding_18[0x3]{}; // 0x2D1
        TEnumAsByte<ENavCostDisplay::Type> CostDisplayMode{}; // 0x2D4
        uint8 padding_19[0x3]{}; // 0x2D5
        FVector2D TextCanvasOffset{}; // 0x2D8
        uint8 bPathExist : 1{}; // 0x2E0 (0x1)
        uint8 bPathIsPartial : 1{}; // 0x2E0 (0x2)
        uint8 bPathSearchOutOfNodes : 1{}; // 0x2E0 (0x4)
        uint8 padding_20 : 1{}; // 0x2E0 (0x8)
        uint8 padding_21 : 1{}; // 0x2E0 (0x10)
        uint8 padding_22 : 1{}; // 0x2E0 (0x20)
        uint8 padding_23 : 1{}; // 0x2E0 (0x40)
        uint8 padding_24 : 1{}; // 0x2E0 (0x80)
        uint8 padding_25[0x3]{}; // 0x2E1
        float PathfindingTime{}; // 0x2E4
        float PathCost{}; // 0x2E8
        int32 PathfindingSteps{}; // 0x2EC
        ANavigationTestingActor* OtherActor{}; // 0x2F0
        TSubclassOf<UNavigationQueryFilter> FilterClass{}; // 0x2F8
        int32 ShowStepIndex{}; // 0x300
        float OffsetFromCornersDistance{}; // 0x304
        uint8 padding_26[0x30]{}; // 0x308

        // Functions.
    };


}
