#ifndef UE4SS_SDK_CreatureBehavior_HPP
#define UE4SS_SDK_CreatureBehavior_HPP

#include "CreatureBehavior_enums.hpp"

class UAnyPerchAvailableInRangeConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UBTService_CentaurCombatAdjustSpeed : public UBTService
{
    FBlackboardKeySelector MoveToLocationKey;                                         // 0x0070 (size: 0x28)
    float JogSprintDistanceThreshold;                                                 // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UBTTask_Centaur_TestTargetLOS : public UBTTaskNode
{
    FBlackboardKeySelector TargetActorKey;                                            // 0x0070 (size: 0x28)
    TEnumAsByte<ECollisionChannel> LineOfSightProbeChannel;                           // 0x0098 (size: 0x1)
    float LineOfSightProbeSize;                                                       // 0x009C (size: 0x4)
    bool bIgnoreEnemyHit;                                                             // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UCentaurCombatTargetsQualifierOptions : public UQualifierOptions
{
}; // Size: 0x28

class UCentaurCopyCombatTargetsQualifierTask : public UQualifierTask
{
    float WeightThreshold;                                                            // 0x0028 (size: 0x4)

}; // Size: 0x30

class UGroupCoordinatedActorTagOwnersOptions : public UQualifierOptions
{
    TArray<FName> TagIDs;                                                             // 0x0028 (size: 0x10)
    FBlackboardKeySelector SubjectToCheck;                                            // 0x0038 (size: 0x28)

}; // Size: 0x60

class UGroupCoordinatedTagLocationsQualifierOptions : public UQualifierOptions
{
    FName TagID;                                                                      // 0x0028 (size: 0x8)
    float SearchRadius;                                                               // 0x0030 (size: 0x4)
    FBlackboardKeySelector SearchAreaCentreKey;                                       // 0x0038 (size: 0x28)

}; // Size: 0x60

class UManageActionEnergyQualifierTask : public UQualifierTask
{
    float EnergyBurnTime;                                                             // 0x0028 (size: 0x4)
    float EnergyResetTime;                                                            // 0x002C (size: 0x4)

}; // Size: 0x30

class UMarkCentaurAttackActiveQualifierTask : public UQualifierTask
{
    FName AttackDescriptorName;                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorBonusForPreferedParentConsideration : public UQualifierConsideration
{
    float BonusForParent;                                                             // 0x0028 (size: 0x4)
    float BonusForMother;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UOptionActorCausedReactionOnSelfActorConsideration : public UQualifierConsideration
{
    float TimeWindowOffset;                                                           // 0x0028 (size: 0x4)
    float TimeWindowSize;                                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class UOptionActorCentaurAttackTargetConsideration : public UQualifierConsideration
{
    FName AttackDescriptorName;                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorCentaurRepositionTurnTargetConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorCheckSpeciesTeamConsideration : public UQualifierConsideration
{
    FName Team;                                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorCombatTetherConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorContextAwareInteractionTypeConsideration : public UQualifierConsideration
{
    FName WantedInteraction;                                                          // 0x0028 (size: 0x8)
    bool bConsiderActorDistance;                                                      // 0x0030 (size: 0x1)

}; // Size: 0x38

class UOptionActorFeedingStationContentionConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorGreetTimeIntervalConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorHasTaggedSelfActorConsideration : public UQualifierConsideration
{
    FName TagID;                                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorHasTaggedSelfActorInTimeWindowConsideration : public UQualifierConsideration
{
    FName TagID;                                                                      // 0x0028 (size: 0x8)
    float FalloffStart;                                                               // 0x0030 (size: 0x4)
    float FalloffSize;                                                                // 0x0034 (size: 0x4)

}; // Size: 0x38

class UOptionActorInsideCreaturePenConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorInteractionTypeConsideration : public UQualifierConsideration
{
    FName WantedInteraction;                                                          // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsAliveConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsAttackAvailableConsideration : public UQualifierConsideration
{
    class UCreatureCombatAttackData* AttackData;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsAttackPatternAvailableConsideration : public UQualifierConsideration
{
    class UCreatureCombatAttackData* AttackData;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsBuffedConsideration : public UQualifierConsideration
{
    FName EffectIDDBValue;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsCapturingSelfActorConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsConflictTargetForSelfActorConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsDatabaseNameConsideration : public UQualifierConsideration
{
    FName DatabaseName;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsFeedingStationWithFeedAvailableConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsFlyingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsNurtureInteractGiverConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsOffspringFollowTargetConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsPerchedConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsPlayerCharacterConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorIsPlayerWithActiveInventoryItemConsideration : public UQualifierConsideration
{
    FName ItemName;                                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsPlayerWithActiveInventoryItemCountConsideration : public UQualifierConsideration
{
    int32 ItemCountMinimumScore;                                                      // 0x0028 (size: 0x4)
    int32 ItemCountMaximumScore;                                                      // 0x002C (size: 0x4)

}; // Size: 0x30

class UOptionActorIsPlayerWithActiveInventoryToolConsideration : public UQualifierConsideration
{
    TSubclassOf<class ATool> ToolClass;                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsPreferredToyConsideration : public UQualifierConsideration
{
    float BonusForPreferredToy;                                                       // 0x0028 (size: 0x4)

}; // Size: 0x30

class UOptionActorIsTaggedByGroupCoordinationConsideration : public UQualifierConsideration
{
    FName TagID;                                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorIsTaggedBySelfActorConsideration : public UQualifierConsideration
{
    FName TagID;                                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOptionActorLastInteractionTimeConsideration : public UQualifierConsideration
{
    float WindowOffset;                                                               // 0x0028 (size: 0x4)
    float WindowSize;                                                                 // 0x002C (size: 0x4)

}; // Size: 0x30

class UOptionActorLocationWithinAreaFlagsConsideration : public UQualifierConsideration
{
    EAreaUsageFlagSelection AreaFlagSelection;                                        // 0x0028 (size: 0x1)
    FOdcFlags CustomAreaFlags;                                                        // 0x002C (size: 0x4)

}; // Size: 0x30

class UOptionActorNumberOfTagsOfTypeGroupCoordinationConsideration : public UQualifierConsideration
{
    FName TagID;                                                                      // 0x0028 (size: 0x8)
    int32 MaxNumberOfTags;                                                            // 0x0030 (size: 0x4)
    bool bIgnoreSelf;                                                                 // 0x0034 (size: 0x1)

}; // Size: 0x38

class UOptionActorSameSpeciesConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class UOptionActorWithinNurtureInteractRangeConsideration : public UQualifierConsideration
{
    ECreatureNurtureInteractRange NurtureInteractRange;                               // 0x0028 (size: 0x1)

}; // Size: 0x30

class UOptionCharacterIsOverlappingSelfCreature : public UQualifierConsideration
{
    float SelfCreatureCapsuleRadiusMultiplier;                                        // 0x0028 (size: 0x4)
    float OptionCharacterCapsuleRadiusMultiplier;                                     // 0x002C (size: 0x4)

}; // Size: 0x30

class UPlayWithLeapingToadstoolStatQualifierTask : public UQualifierTask
{
}; // Size: 0x28

class USelfActionEnergyConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfActorAttackPatternWeightConsideration : public UQualifierConsideration
{
    class UCreatureCombatAttackData* AttackData;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class USelfActorCloseToOffspring : public UQualifierConsideration
{
    float MaximumDistance;                                                            // 0x0028 (size: 0x4)
    bool bOnlyCheckOwnOffspring;                                                      // 0x002C (size: 0x1)

}; // Size: 0x30

class USelfActorCreatureCombatStage : public UQualifierConsideration
{
    EUtilityArithmeticOperation Operation;                                            // 0x0028 (size: 0x1)
    int32 StageIndex;                                                                 // 0x002C (size: 0x4)

}; // Size: 0x30

class USelfActorIsDatabaseNameConsideration : public UQualifierConsideration
{
    FName DatabaseName;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class USelfActorIsInWaterConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfActorIsOverlappingCreaturePenOptionActor : public UQualifierConsideration
{
}; // Size: 0x28

class USelfActorIsTaggedByBlueprintActorConsideration : public UQualifierConsideration
{
    FBlackboardKeySelector BlueprintActor;                                            // 0x0028 (size: 0x28)
    FName TagID;                                                                      // 0x0050 (size: 0x8)

}; // Size: 0x58

class USelfActorWaterDepthConsideration : public UQualifierConsideration
{
    float MinDepth;                                                                   // 0x0028 (size: 0x4)
    float MaxDepth;                                                                   // 0x002C (size: 0x4)

}; // Size: 0x30

class USelfCanBeCapturedConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCanFlyConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCanHerdFleeConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCanHerdSleepConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCanStartByproductProductionConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCanUsePerchesConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCentaurShouldRepositionConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCentaurShouldTurnRepositionConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCheckSpeciesTeamConsideration : public UQualifierConsideration
{
    FName Team;                                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class USelfCreatureCanForageConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreatureCirclingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreatureFleeFlyingConsideration : public UQualifierConsideration
{
    ECreatureFleeFlyingOption FleeFlyingOption;                                       // 0x0028 (size: 0x1)

}; // Size: 0x30

class USelfCreatureFlyOutOfWaterConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreatureGroomOrLookAroundConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreatureGroomingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreatureIsBeingInspectedConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreaturePerchingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreatureRelaxStanceConsideration : public UQualifierConsideration
{
    ECreatureStance Stance;                                                           // 0x0028 (size: 0x1)

}; // Size: 0x30

class USelfCreatureTypeIsAlbinoConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfCreatureWantsNurturingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfGrazingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfHappinessIsEnoughToPlayConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfHappinessLevel : public UQualifierConsideration
{
    ECreatureHappinessLevel HappinessLevel;                                           // 0x0028 (size: 0x1)

}; // Size: 0x30

class USelfHappinessPercentageConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfHerdingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsAdultConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsAwareConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsByproductReadyConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsCapturedConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsCombatReadyConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsEggConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsFlyingConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsHungryConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsInConflictConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsInteractionNeedMetConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsOffspringConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsPerchedConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsPregnantConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfIsTaggedByGroupCoordinationConsideration : public UQualifierConsideration
{
    FName TagID;                                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class USelfLazinessConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfNocturnalConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfOnGrazingSurfaceConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfOnSurfaceConsideration : public UQualifierConsideration
{
    TEnumAsByte<EPhysicalSurface> DesiredSurface;                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

class USelfPitchAngleConsideration : public UQualifierConsideration
{
    float MaxAngle;                                                                   // 0x0028 (size: 0x4)
    FName HeadBone;                                                                   // 0x002C (size: 0x8)
    FName PelvisBone;                                                                 // 0x0034 (size: 0x8)

}; // Size: 0x40

class USelfShouldGrowUpConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfStationaryForNurtureInteractConsideration : public UQualifierConsideration
{
}; // Size: 0x28

class USelfSurfaceMaxAngleConsideration : public UQualifierConsideration
{
    float MaxAngle;                                                                   // 0x0028 (size: 0x4)

}; // Size: 0x30

class USelfTeamConsideration : public UQualifierConsideration
{
    FName Team;                                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class UTransfigurationActorsQualifierOptions : public UQualifierOptions
{
}; // Size: 0x28

class UWorldMoonPhaseConsideration : public UQualifierConsideration
{
    TEnumAsByte<ESchedulerMoonPhase> DesiredMoonPhase;                                // 0x0028 (size: 0x1)

}; // Size: 0x30

class UWorldNightDayConsideration : public UQualifierConsideration
{
}; // Size: 0x28

#endif
