#ifndef UE4SS_SDK_BTUtilityAI_HPP
#define UE4SS_SDK_BTUtilityAI_HPP

#include "BTUtilityAI_enums.hpp"

struct FConsiderationWithDisplayName
{
    FString DisplayName;                                                              // 0x0000 (size: 0x10)
    class UQualifierConsideration* Consideration;                                     // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FScoreOverrideReturnConfiguration
{
    EScoreOverrideReturnConfigurationType MultiplierToReturn;                         // 0x0000 (size: 0x4)
    float CustomMultiplier;                                                           // 0x0004 (size: 0x4)
    EScoreOverrideReturnConfigurationType RankToReturn;                               // 0x0008 (size: 0x4)
    float CustomRank;                                                                 // 0x000C (size: 0x4)
    EScoreOverrideReturnConfigurationType BonusToReturn;                              // 0x0010 (size: 0x4)
    float CustomBonus;                                                                // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FUtilityPlaceholder
{
}; // Size: 0x1

class IUtilityContextProvider : public IInterface
{
}; // Size: 0x28

class IUtilityScoreProvider : public IInterface
{
}; // Size: 0x28

class UActorsofClassWithinRangeQualifierOptions : public UQualifierOptions
{
    float Range;                                                                      // 0x0028 (size: 0x4)
    TSubclassOf<class AActor> ActorType;                                              // 0x0030 (size: 0x8)

}; // Size: 0x38

class UBTComposite_UtilitySelector : public UBTCompositeNode
{
    EUtilitySelectionMethod SelectionMethod;                                          // 0x0098 (size: 0x1)
    float WeightThreshold;                                                            // 0x009C (size: 0x4)
    bool bIgnoreRank;                                                                 // 0x00A0 (size: 0x1)

}; // Size: 0xF0

class UBTDecorator_IsTrackedErrorReported : public UBTDecorator_IsTrackedErrorReported_Base
{
    bool bUseName;                                                                    // 0x0068 (size: 0x1)
    FName ErrorName;                                                                  // 0x006C (size: 0x8)
    bool bUseAccessory;                                                               // 0x0074 (size: 0x1)
    FBlackboardKeySelector AccessoryActorKey;                                         // 0x0078 (size: 0x28)
    bool bUseType;                                                                    // 0x00A0 (size: 0x1)
    EUtilityTrackedErrorType ErrorType;                                               // 0x00A1 (size: 0x1)

}; // Size: 0xA8

class UBTDecorator_IsTrackedErrorReported_Base : public UBTDecorator
{
}; // Size: 0x68

class UBTDecorator_UtilityQualifier : public UBTDecorator
{
    FName ActionName;                                                                 // 0x0070 (size: 0x8)
    TArray<FConsiderationWithDisplayName> Considerations;                             // 0x0078 (size: 0x10)
    class UQualifierOptions* QualifierOptions;                                        // 0x0088 (size: 0x8)
    TArray<FConsiderationWithDisplayName> OptionConsiderations;                       // 0x0090 (size: 0x10)
    TArray<UQualifierTask*> QualifierTasks;                                           // 0x00A0 (size: 0x10)
    bool bRestartTreeOnOptionChange;                                                  // 0x00B0 (size: 0x1)

}; // Size: 0xE0

class UBTService_InvalidPathChecker : public UBTService
{
    int32 MaxChecksPerTick;                                                           // 0x0070 (size: 0x4)
    float MaxCacheRefreshTime_Empty;                                                  // 0x0074 (size: 0x4)
    float MaxCacheRefreshTime_Valid;                                                  // 0x0078 (size: 0x4)
    TSubclassOf<class UNavigationQueryFilter> FilterClass;                            // 0x0080 (size: 0x8)
    bool bDisallowPartial;                                                            // 0x0088 (size: 0x1)
    float ProjectionRadius;                                                           // 0x008C (size: 0x4)
    float ProjectionHeight;                                                           // 0x0090 (size: 0x4)

    void CanPath(const class AAIController* AIOwner, const class ANavigationData* NavData, const FVector From, const FVector To, TSubclassOf<class UNavigationQueryFilter> QueryFilter, bool bAllowPartial, float ProjRadius, float ProjHeight);
}; // Size: 0xB8

class UBTService_MissingNavmeshChecker : public UBTService
{
    FName ErrorName;                                                                  // 0x0070 (size: 0x8)
    float HorzRadius;                                                                 // 0x0078 (size: 0x4)
    float VertRadius;                                                                 // 0x007C (size: 0x4)
    FBlackboardKeySelector LastGoodNavLocKey;                                         // 0x0080 (size: 0x28)

    void HasNavmesh(const class AAIController* AIOwner, const class ANavigationData* NavData, const FVector Location, const FVector Extent, FVector& OutLocation);
}; // Size: 0xA8

class UBTService_UtilityEvaluate : public UBTService
{
}; // Size: 0x70

class UBTService_UtilityModify : public UBTService
{
    bool bPauseUtilityEvaulation;                                                     // 0x0070 (size: 0x1)

}; // Size: 0x78

class UBTTask_ReportTrackedError : public UBTTaskNode
{
    bool bUseCurrentActionAsError;                                                    // 0x0070 (size: 0x1)
    FName ErrorName;                                                                  // 0x0074 (size: 0x8)
    FBlackboardKeySelector AccessoryKey;                                              // 0x0080 (size: 0x28)
    EUtilityTrackedErrorType ErrorType;                                               // 0x00A8 (size: 0x1)
    bool bWaitForReset;                                                               // 0x00A9 (size: 0x1)
    float MinTimeout;                                                                 // 0x00AC (size: 0x4)
    bool bUseRangeTimeout;                                                            // 0x00B0 (size: 0x1)
    float MaxTimeout;                                                                 // 0x00B4 (size: 0x4)
    TEnumAsByte<EBTNodeResult::Type> ReturnType;                                      // 0x00B8 (size: 0x1)

}; // Size: 0xC0

class UBTTask_ResetTrackedError : public UBTTask_ResetTrackedError_Base
{
    bool bUseName;                                                                    // 0x0070 (size: 0x1)
    FName ErrorName;                                                                  // 0x0074 (size: 0x8)
    bool bUseAccessory;                                                               // 0x007C (size: 0x1)
    FBlackboardKeySelector AccessoryActorKey;                                         // 0x0080 (size: 0x28)
    bool bUseType;                                                                    // 0x00A8 (size: 0x1)
    EUtilityTrackedErrorType ErrorType;                                               // 0x00A9 (size: 0x1)

}; // Size: 0xB0

class UBTTask_ResetTrackedError_Base : public UBTTaskNode
{
}; // Size: 0x70

class UBlackboardActorQualifierOptions : public UQualifierOptions
{
    FBlackboardKeySelector ActorKey;                                                  // 0x0028 (size: 0x28)

}; // Size: 0x50

class UChainActionActivityBranchConsideration : public UQualifierConsideration
{
    FString WhenActiveDescription;                                                    // 0x0028 (size: 0x10)
    class UQualifierConsideration* ConsiderationWhenActive;                           // 0x0038 (size: 0x8)
    FString WhenInactiveDescription;                                                  // 0x0040 (size: 0x10)
    class UQualifierConsideration* ConsiderationWhenInactive;                         // 0x0050 (size: 0x8)

}; // Size: 0x58

class UChainAtMultiplierThresholdConsideration : public UQualifierConsideration
{
    float MultiplierThreshold;                                                        // 0x0028 (size: 0x4)
    class UQualifierConsideration* TestConsideration;                                 // 0x0030 (size: 0x8)
    class UQualifierConsideration* ChainConsideration;                                // 0x0038 (size: 0x8)

}; // Size: 0x40

class UChainBonusAtMultiplierThresholdConsideration : public UQualifierConsideration
{
    float Bonus;                                                                      // 0x0028 (size: 0x4)
    float MultiplierThreshold;                                                        // 0x002C (size: 0x4)
    class UQualifierConsideration* Consideration;                                     // 0x0030 (size: 0x8)

}; // Size: 0x38

class UChainBranchOnMaxMultiplierConsideration : public UQualifierConsideration
{
    class UQualifierConsideration* ConsiderationA;                                    // 0x0028 (size: 0x8)
    class UQualifierConsideration* ConsiderationB;                                    // 0x0030 (size: 0x8)

}; // Size: 0x38

class UChainCombineConsideration : public UQualifierConsideration
{
    TArray<UQualifierConsideration*> Considerations;                                  // 0x0028 (size: 0x10)
    bool bCounterbalanceScoreDegradation;                                             // 0x0038 (size: 0x1)

}; // Size: 0x40

class UChainCurveMapMultiplierConsideration : public UQualifierConsideration
{
    FRuntimeFloatCurve Curve;                                                         // 0x0028 (size: 0x88)
    class UQualifierConsideration* Consideration;                                     // 0x00B0 (size: 0x8)

}; // Size: 0xB8

class UChainEliminateScoreBelowActiveInactiveThresholdConsideration : public UQualifierConsideration
{
    float ThesholdWhenActive;                                                         // 0x0028 (size: 0x4)
    float ThesholdWhenInactive;                                                       // 0x002C (size: 0x4)
    class UQualifierConsideration* Consideration;                                     // 0x0030 (size: 0x8)

}; // Size: 0x38

class UChainInvertMultiplierConsideration : public UQualifierConsideration
{
    class UQualifierConsideration* Consideration;                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

class UChainMultiplierCompareScoreOverrideConsideration : public UQualifierConsideration
{
    class UQualifierConsideration* ConsiderationA;                                    // 0x0028 (size: 0x8)
    class UQualifierConsideration* ConsiderationB;                                    // 0x0030 (size: 0x8)
    FScoreOverrideReturnConfiguration ALargerThanB;                                   // 0x0038 (size: 0x18)
    FScoreOverrideReturnConfiguration AEqualToB;                                      // 0x0050 (size: 0x18)
    FScoreOverrideReturnConfiguration ASmallerThanB;                                  // 0x0068 (size: 0x18)

}; // Size: 0x80

class UChainNamedActionActivityBranchConsideration : public UQualifierConsideration
{
    FName NamedAction;                                                                // 0x0028 (size: 0x8)
    FString WhenActiveDescription;                                                    // 0x0030 (size: 0x10)
    class UQualifierConsideration* ConsiderationWhenActive;                           // 0x0040 (size: 0x8)
    FString WhenInactiveDescription;                                                  // 0x0048 (size: 0x10)
    class UQualifierConsideration* ConsiderationWhenInactive;                         // 0x0058 (size: 0x8)

}; // Size: 0x60

class UChainOnlyWhenActiveConsideration : public UQualifierConsideration
{
    class UQualifierConsideration* Consideration;                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

class UChainOnlyWhenInactiveConsideration : public UQualifierConsideration
{
    class UQualifierConsideration* Consideration;                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

class UChainOnlyWhenNamedActionIsActiveConsideration : public UQualifierConsideration
{
    FName NamedAction;                                                                // 0x0028 (size: 0x8)
    class UQualifierConsideration* Consideration;                                     // 0x0030 (size: 0x8)

}; // Size: 0x38

class UChainOnlyWhenNamedActionIsInactiveConsideration : public UQualifierConsideration
{
    FName NamedAction;                                                                // 0x0028 (size: 0x8)
    class UQualifierConsideration* Consideration;                                     // 0x0030 (size: 0x8)

}; // Size: 0x38

class UChainOverrideMultiplierConsideration : public UQualifierConsideration
{
    float MultiplierOverride;                                                         // 0x0028 (size: 0x4)
    class UQualifierConsideration* Consideration;                                     // 0x0030 (size: 0x8)

}; // Size: 0x38

class UChainPickMaxMultiplierConsideration : public UQualifierConsideration
{
    TArray<UQualifierConsideration*> Considerations;                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCopyBlackboardLocationToLocationQualifierTask : public UQualifierTask
{
    FBlackboardKeySelector FromLocationKey;                                           // 0x0028 (size: 0x28)
    FBlackboardKeySelector ToLocationKey;                                             // 0x0050 (size: 0x28)

}; // Size: 0x78

class UCopyOptionActorChildLocationToBlackboardQualifierTask : public UQualifierTask
{
    FBlackboardKeySelector OutputLocationKey;                                         // 0x0028 (size: 0x28)
    FString ChildName;                                                                // 0x0050 (size: 0x10)

}; // Size: 0x60

class UCopyOptionActorLocationToBlackboardQualifierTask : public UQualifierTask
{
    FBlackboardKeySelector OutputLocationKey;                                         // 0x0028 (size: 0x28)

}; // Size: 0x50

class UCopyOptionActorToBlackboardQualifierTask : public UQualifierTask
{
    FBlackboardKeySelector OutputActorKey;                                            // 0x0028 (size: 0x28)

}; // Size: 0x50

class UCopyOptionLocationToBlackboardQualifierTask : public UQualifierTask
{
    FBlackboardKeySelector OutputLocationKey;                                         // 0x0028 (size: 0x28)

}; // Size: 0x50

class UCopySelfActorLocationToBlackboardQualifierTask : public UQualifierTask
{
    FBlackboardKeySelector OutputLocationKey;                                         // 0x0028 (size: 0x28)

}; // Size: 0x50

class UOptionActorBlackboardBool : public UQualifierConsideration
{
    FName BlackboardKeyName;                                                          // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorDistanceToSelfConsideration : public UQualifierConsideration
{
    float StartRangeOffset;                                                           // 0x0028 (size: 0x4)
    float EndRangeOffset;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UOptionActorHasActorTagConsideration : public UQualifierConsideration
{
    FName TagName;                                                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsAClassConsideration : public UQualifierConsideration
{
    TSubclassOf<class AActor> ActorClass;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsTrackedErrorReported : public UOptionActorIsTrackedErrorReported_Base
{
    bool bUseName;                                                                    // 0x0030 (size: 0x1)
    FName ErrorName;                                                                  // 0x0034 (size: 0x8)
    bool bUseType;                                                                    // 0x003C (size: 0x1)
    EUtilityTrackedErrorType ErrorType;                                               // 0x003D (size: 0x1)

}; // Size: 0x40

class UOptionActorIsTrackedErrorReported_Base : public UQualifierConsideration
{
    bool bUnreported;                                                                 // 0x0028 (size: 0x1)

}; // Size: 0x30

class UOptionActorMaxPerceptionDistanceConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorSightDistanceConsideration : public UQualifierConsideration
{
    bool bUseLoseSightDistance;                                                       // 0x0028 (size: 0x1)

}; // Size: 0x30

class UOptionLocationDistanceToSelfConsideration : public UQualifierConsideration
{
    float StartRangeOffset;                                                           // 0x0028 (size: 0x4)
    float EndRangeOffset;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UOptionLocationSightDistanceConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UPerceivedActorsQualifierOptions : public UQualifierOptions
{
}; // Size: 0x28

class UQualifierConsideration : public UObject
{
}; // Size: 0x28

class UQualifierOptions : public UObject
{
}; // Size: 0x28

class UQualifierTask : public UObject
{
}; // Size: 0x28

class USelfActoIsOverlappingOptionActorTrigger : public UQualifierConsideration
{
    FString TriggerName;                                                              // 0x0028 (size: 0x10)

}; // Size: 0x38

class USelfActorHasActorComponent : public UQualifierConsideration
{
    TSubclassOf<class UActorComponent> ActorComponentClass;                           // 0x0028 (size: 0x8)
    bool bInverseResult;                                                              // 0x0030 (size: 0x1)

}; // Size: 0x38

class USelfActorHasActorTagConsideration : public UQualifierConsideration
{
    FName TagName;                                                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class USelfActorIsAClassConsideration : public UQualifierConsideration
{
    TSubclassOf<class AActor> ActorClass;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

class USelfActorIsTrackedErrorReported : public USelfActorIsTrackedErrorReported_Base
{
    bool bUseName;                                                                    // 0x0030 (size: 0x1)
    FName ErrorName;                                                                  // 0x0034 (size: 0x8)
    bool bUseType;                                                                    // 0x003C (size: 0x1)
    EUtilityTrackedErrorType ErrorType;                                               // 0x003D (size: 0x1)

}; // Size: 0x40

class USelfActorIsTrackedErrorReported_Base : public UQualifierConsideration
{
    bool bUnreported;                                                                 // 0x0028 (size: 0x1)

}; // Size: 0x30

class USelfBlackboardBool : public UQualifierConsideration
{
    FName BlackboardKeyName;                                                          // 0x0028 (size: 0x8)

}; // Size: 0x30

class USelfCharacterMovementModeConsideration : public UQualifierConsideration
{
    TEnumAsByte<EMovementMode> MovementMode;                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class USelfOnlyAfterNamedActionEndConsideration : public UQualifierConsideration
{
    FName Action;                                                                     // 0x0028 (size: 0x8)
    float WindowSize;                                                                 // 0x0030 (size: 0x4)

}; // Size: 0x38

class USelfTimeSinceActionEndConsideration : public UQualifierConsideration
{
    float WindowOffset;                                                               // 0x0028 (size: 0x4)
    float WindowSize;                                                                 // 0x002C (size: 0x4)

}; // Size: 0x30

class USelfTimeSinceActionStartConsideration : public UQualifierConsideration
{
    float WindowOffset;                                                               // 0x0028 (size: 0x4)
    float WindowSize;                                                                 // 0x002C (size: 0x4)

}; // Size: 0x30

class USelfTimeSinceNamedActionEndConsideration : public UQualifierConsideration
{
    FName Action;                                                                     // 0x0028 (size: 0x8)
    float WindowOffset;                                                               // 0x0030 (size: 0x4)
    float WindowSize;                                                                 // 0x0034 (size: 0x4)

}; // Size: 0x38

class USelfTimeSinceNamedActionStartConsideration : public UQualifierConsideration
{
    FName Action;                                                                     // 0x0028 (size: 0x8)
    float WindowOffset;                                                               // 0x0030 (size: 0x4)
    float WindowSize;                                                                 // 0x0034 (size: 0x4)

}; // Size: 0x38

class UTuningConsideration : public UQualifierConsideration
{
    int32 Rank;                                                                       // 0x0028 (size: 0x4)
    float Bonus;                                                                      // 0x002C (size: 0x4)
    float Multiplier;                                                                 // 0x0030 (size: 0x4)

}; // Size: 0x38

class UUtilityContext : public UObject
{
    class AActor* SelfActor;                                                          // 0x0028 (size: 0x8)
    class UBehaviorTreeComponent* SelfBehaviorTree;                                   // 0x0030 (size: 0x8)
    class UBlackboardComponent* SelfBlackboard;                                       // 0x0038 (size: 0x8)
    class AActor* OptionActor;                                                        // 0x0040 (size: 0x8)
    TArray<AActor*> OptionActors;                                                     // 0x0048 (size: 0x10)
    TArray<AActor*> PerceivedActors;                                                  // 0x0068 (size: 0x10)

}; // Size: 0x118

class UUtilityTrackedErrorManager : public UObject
{

    void ResetError_Type(const class AActor* InOwner, EUtilityTrackedErrorType InType);
    void ResetError_NameType(const class AActor* InOwner, FName InName, EUtilityTrackedErrorType InType);
    void ResetError_NameAccessory(const class AActor* InOwner, FName InName, const class AActor* InAccessory);
    void ResetError_Name(const class AActor* InOwner, FName InName);
    void ResetError_AccessoryType(const class AActor* InOwner, const class AActor* InAccessory, EUtilityTrackedErrorType InType);
    void ResetError_Accessory(const class AActor* InOwner, const class AActor* InAccessory);
    void ResetError(const class AActor* InOwner, FName InName, const class AActor* InAccessory, EUtilityTrackedErrorType InType);
    void ReportError(const class AActor* InOwner, FName InName, const class AActor* InAccessory, EUtilityTrackedErrorType InType, float InTimeToReset);
    void IsReportedError_Type(const class AActor* InOwner, EUtilityTrackedErrorType InType);
    void IsReportedError_NameType(const class AActor* InOwner, FName InName, EUtilityTrackedErrorType InType);
    void IsReportedError_NameAccessory(const class AActor* InOwner, FName InName, const class AActor* InAccessory);
    void IsReportedError_Name(const class AActor* InOwner, FName InName);
    void IsReportedError_AccessoryType(const class AActor* InOwner, const class AActor* InAccessory, EUtilityTrackedErrorType InType);
    void IsReportedError_Accessory(const class AActor* InOwner, const class AActor* InAccessory);
    void IsReportedError(const class AActor* InOwner, FName InName, const class AActor* InAccessory, EUtilityTrackedErrorType InType);
    void GetAccessories_Type(const class AActor* InOwner, EUtilityTrackedErrorType InType, TSet<AActor*>& OutAccessories);
    void GetAccessories_NameType(const class AActor* InOwner, FName InName, EUtilityTrackedErrorType InType, TSet<AActor*>& OutAccessories);
    void Get();
}; // Size: 0x120

#endif
