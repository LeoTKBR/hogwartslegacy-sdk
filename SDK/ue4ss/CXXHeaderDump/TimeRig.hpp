#ifndef UE4SS_SDK_TimeRig_HPP
#define UE4SS_SDK_TimeRig_HPP

#include "TimeRig_enums.hpp"

struct FReferencedTimeRigBindings
{
    class UTimeRig* ReferencedTimeRig;                                                // 0x0000 (size: 0x8)
    TMap<TSoftObjectPtr<class UTimeRigPlaceholder>, UTimeRigElement*> ReferencedPlaceholderMap; // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FStoryGraphConditionBranchReference
{
    FName BranchID;                                                                   // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FStoryGraphConditionNodeReference
{
    class UTimeRig_StoryGraphNode* Node;                                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FStoryGraphEdge_ConditionProperties
{
}; // Size: 0x1

struct FStoryGraphEdge_TriggerProperties
{
}; // Size: 0x138

struct FTimeRigCoordinate
{
    float Time;                                                                       // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FTimeRigCursor
{
    FTimeRigCoordinate PreviousTime;                                                  // 0x0000 (size: 0x4)
    FTimeRigCoordinate CurrentTime;                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FTimeRigEnterExitEntry
{
    ETimeRigEnterExitType EntryType;                                                  // 0x0000 (size: 0x1)
    FTimeRigCoordinate TimeValue;                                                     // 0x0004 (size: 0x4)
    class UTimeRigIntervalState* IntervalState;                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FTimeRigEventConstSymbolPair
{
}; // Size: 0x10

struct FTimeRigEventHandlerData
{
}; // Size: 0x28

struct FTimeRigEventReference
{
    TSoftObjectPtr<class UTimeRigElement> ReferenceElementSoftPtr;                    // 0x0000 (size: 0x28)
    TWeakObjectPtr<class UTimeRigElement> ReferenceElement;                           // 0x0028 (size: 0x8)
    FName Name;                                                                       // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FTimeRigEventSymbol
{
    TWeakObjectPtr<class UTimeRigElement> OwningElement;                              // 0x0008 (size: 0x8)
    class UTimeRigEvent* Event;                                                       // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FTimeRigEventSymbolFraction
{
}; // Size: 0x18

struct FTimeRigEventSymbolList
{
}; // Size: 0x20

struct FTimeRigEventSymbolPair
{
}; // Size: 0x10

struct FTimeRigEventSymbolValue
{
}; // Size: 0x10

struct FTimeRigEventToHandle
{
    class UTimeRigElementState* ElementState;                                         // 0x0000 (size: 0x8)
    FName EventName;                                                                  // 0x0008 (size: 0x8)

}; // Size: 0x18

struct FTimeRigInputSymbol : public FTimeRigEventSymbol
{
}; // Size: 0x18

struct FTimeRigNamedSymbol : public FTimeRigEventSymbol
{
    FName Name;                                                                       // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FTimeRigOutputSymbol : public FTimeRigEventSymbol
{
}; // Size: 0x18

struct FTimeRigScratchAnimation
{
    class UAnimSequence* Animation;                                                   // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FTimeRigStoryNodeCommandContext
{
    class UWorld* PreviewWorld;                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

class IStoryGraphPlayer : public IInterface
{
}; // Size: 0x28

class ITimeRigGenerator : public IInterface
{
}; // Size: 0x28

class ITimeRigParentElement : public IInterface
{
}; // Size: 0x28

class ITimeRigScratchAnimationContainer : public IInterface
{
}; // Size: 0x28

class ITimeRigSettableEvent : public IInterface
{
}; // Size: 0x28

class UStoryGraphConditionProvider : public UBaseProvider
{
}; // Size: 0x28

class UStoryGraphCondition_AND : public UStoryGraphConditionProvider
{
    TArray<UStoryGraphConditionProvider*> Conditions;                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UStoryGraphCondition_Branch : public UStoryGraphConditionProvider
{
    FStoryGraphConditionBranchReference BranchID;                                     // 0x0028 (size: 0x8)
    class UBoolProvider* IsVisible;                                                   // 0x0030 (size: 0x8)
    class UBoolProvider* IsSelectable;                                                // 0x0038 (size: 0x8)
    class UStringProvider* DisplayTextID;                                             // 0x0040 (size: 0x8)
    EStoryGraphBranchIcon DisplayIcon;                                                // 0x0048 (size: 0x4)
    int32 NonSelectableHandling;                                                      // 0x004C (size: 0x4)

}; // Size: 0x50

class UStoryGraphCondition_NOT : public UStoryGraphConditionProvider
{
    class UStoryGraphConditionProvider* ConditionToInvert;                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UStoryGraphCondition_NodeIsActive : public UStoryGraphConditionProvider
{
    FStoryGraphConditionNodeReference Node;                                           // 0x0028 (size: 0x8)

}; // Size: 0x30

class UStoryGraphCondition_OR : public UStoryGraphConditionProvider
{
    TArray<UStoryGraphConditionProvider*> Conditions;                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UStoryGraphCondition_XOR : public UStoryGraphConditionProvider
{
    TArray<UStoryGraphConditionProvider*> Conditions;                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UStoryGraphTriggerProvider : public UBaseProvider
{
}; // Size: 0x28

class UStoryGraphTrigger_Activate : public UStoryGraphTriggerProvider
{
    EStoryGraphTriggerActive_InitializeType InitializationType;                       // 0x0028 (size: 0x1)
    EStoryGraphTrigger_ActivateType ActivationType;                                   // 0x0029 (size: 0x1)
    FTimeRigEventReference ActivationEvent;                                           // 0x0030 (size: 0x38)
    ETimeRig_StoryGraphEdgeFeedbackType FeedbackType;                                 // 0x0068 (size: 0x1)
    FTimeRigEventReference FeedbackEvent;                                             // 0x0070 (size: 0x38)

}; // Size: 0xA8

class UStoryGraphTrigger_Event : public UStoryGraphTriggerProvider
{
    FTimeRigEventReference SourceEvent;                                               // 0x0028 (size: 0x38)
    FTimeRigEventReference TargetEvent;                                               // 0x0060 (size: 0x38)

}; // Size: 0x98

class UStoryGraphTrigger_Initialize : public UStoryGraphTriggerProvider
{
    EStoryGraphTrigger_InitializeType InitializationType;                             // 0x0028 (size: 0x1)
    FTimeRigEventReference InitializationEvent;                                       // 0x0030 (size: 0x38)
    ETimeRig_StoryGraphEdgeFeedbackType FeedbackType;                                 // 0x0068 (size: 0x1)
    FTimeRigEventReference FeedbackEvent;                                             // 0x0070 (size: 0x38)

}; // Size: 0xA8

class UTimeRig : public UTimeRigInterval
{
    TMap<FName, FReferencedTimeRigBindings> ReferencedTimeRigBindings;                // 0x0088 (size: 0x50)
    TSet<UTimeRigEvent*> EventHull;                                                   // 0x00D8 (size: 0x50)
    TArray<UTimeRigElement*> ChildElements;                                           // 0x0138 (size: 0x10)
    ETimeRigInitializingBehavior InitializingBehavior;                                // 0x0148 (size: 0x1)
    int32 RandomSeed;                                                                 // 0x014C (size: 0x4)
    class UTimeRig_StoryGraph* StoryGraph;                                            // 0x0150 (size: 0x8)
    TArray<FName> WarmUpTags;                                                         // 0x0158 (size: 0x10)

}; // Size: 0x168

class UTimeRigAutoEvent : public UTimeRigEvent
{
    FTimeRigCoordinate DefaultOffset;                                                 // 0x0038 (size: 0x4)

}; // Size: 0x40

class UTimeRigChain : public UTimeRigInterval
{
    FLinearColor Color;                                                               // 0x0088 (size: 0x10)
    TArray<UTimeRigElement*> ChildElements;                                           // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UTimeRigChainEvent : public UTimeRigEvent
{
    FTimeRigCoordinate Offset;                                                        // 0x0030 (size: 0x4)

}; // Size: 0x38

class UTimeRigChainState : public UTimeRigIntervalState
{
}; // Size: 0x68

class UTimeRigClampEvent : public UTimeRigEvent
{
    FTimeRigEventReference Input;                                                     // 0x0030 (size: 0x38)
    FTimeRigEventReference Minimum;                                                   // 0x0068 (size: 0x38)
    FTimeRigCoordinate MinimumOffset;                                                 // 0x00A0 (size: 0x4)
    FTimeRigEventReference Maximum;                                                   // 0x00A8 (size: 0x38)
    FTimeRigCoordinate MaximumOffset;                                                 // 0x00E0 (size: 0x4)

}; // Size: 0xE8

class UTimeRigCustomEvent : public UTimeRigEvent
{
    FName CustomEventName;                                                            // 0x0038 (size: 0x8)
    FTimeRigCoordinate DefaultOffset;                                                 // 0x0040 (size: 0x4)

}; // Size: 0x48

class UTimeRigElement : public UObject
{
    bool Enabled;                                                                     // 0x0028 (size: 0x1)
    class UTimeRigElement* ParentElement;                                             // 0x0030 (size: 0x8)
    FName username;                                                                   // 0x0038 (size: 0x8)
    TArray<FTimeRigNamedSymbol> NamedSymbols;                                         // 0x0040 (size: 0x10)

}; // Size: 0x50

class UTimeRigElementState : public UObject
{
    class UTimeRigInstanceContext* Context;                                           // 0x0038 (size: 0x8)
    class UTimeRigElement* BaseDefinition;                                            // 0x0040 (size: 0x8)

}; // Size: 0x48

class UTimeRigEvent : public UObject
{
    int32 CoordinateIndex;                                                            // 0x0028 (size: 0x4)

}; // Size: 0x30

class UTimeRigExternalEvent : public UTimeRigEvent
{
    ETimeRigExternalEventConstraint Constraint;                                       // 0x0038 (size: 0x1)
    float DefaultTime;                                                                // 0x003C (size: 0x4)

}; // Size: 0x40

class UTimeRigFirstOfEvent : public UTimeRigEvent
{
    TArray<FTimeRigEventReference> InputEventReferences;                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UTimeRigFractionEvent : public UTimeRigEvent
{
    FTimeRigEventReference StartReference;                                            // 0x0030 (size: 0x38)
    FTimeRigEventReference FinishReference;                                           // 0x0068 (size: 0x38)
    float Fraction;                                                                   // 0x00A0 (size: 0x4)

}; // Size: 0xA8

class UTimeRigFractionPlusEvent : public UTimeRigEvent
{
    FTimeRigEventReference StartReference;                                            // 0x0030 (size: 0x38)
    FTimeRigEventReference FinishReference;                                           // 0x0068 (size: 0x38)
    class UFloatProvider* FractionProvider;                                           // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class UTimeRigGroup : public UTimeRigInterval
{
    FLinearColor Color;                                                               // 0x0088 (size: 0x10)
    TArray<UTimeRigElement*> ChildElements;                                           // 0x0098 (size: 0x10)

}; // Size: 0xA8

class UTimeRigGroupState : public UTimeRigIntervalState
{
}; // Size: 0x68

class UTimeRigInstanceContext : public UObject
{
    class UTimeRig* TimeRig;                                                          // 0x0028 (size: 0x8)
    bool IsHammerTime;                                                                // 0x0080 (size: 0x1)
    FRandomStream RandomStream;                                                       // 0x0084 (size: 0x8)
    bool InitializeAsPaused;                                                          // 0x008C (size: 0x1)
    bool IsInEditor;                                                                  // 0x008D (size: 0x1)
    bool ConstrainTimeline;                                                           // 0x008E (size: 0x1)
    FTimeRigCursor CurrentCursor;                                                     // 0x0090 (size: 0x8)
    FTimeRigCoordinate InitializationDuration;                                        // 0x0098 (size: 0x4)
    FTimeRigCoordinate LastInitializationError;                                       // 0x009C (size: 0x4)
    bool bSkippingEnabled;                                                            // 0x00A0 (size: 0x1)
    bool bInUnskippableSection;                                                       // 0x00A1 (size: 0x1)
    bool bSkipping;                                                                   // 0x00A2 (size: 0x1)
    TMap<UTimeRigElement*, UTimeRigElementState*> InstanceStateMap;                   // 0x0168 (size: 0x50)
    TArray<UTimeRigInstanceContext*> EmbeddedContexts;                                // 0x01B8 (size: 0x10)
    TSet<UTimeRigElementState*> ElementStatesNotReadyToPlay;                          // 0x01C8 (size: 0x50)
    TMap<FName, FTimeRigEventHandlerData> PreInitializedEventHandlers;                // 0x0218 (size: 0x50)
    TArray<FTimeRigEnterExitEntry> EnteringExitingEntries;                            // 0x02C0 (size: 0x10)
    TSet<UTimeRigIntervalState*> EnteringIntervals;                                   // 0x02D0 (size: 0x50)
    TSet<UTimeRigIntervalState*> ExitingIntervals;                                    // 0x0320 (size: 0x50)
    TSet<UTimeRigIntervalState*> InsideIntervals;                                     // 0x0370 (size: 0x50)
    TSet<UTimeRigIntervalState*> SkippedIntervals;                                    // 0x03C0 (size: 0x50)
    TSet<UTimeRigIntervalState*> InstantIntervals;                                    // 0x0410 (size: 0x50)
    TArray<FTimeRigEventToHandle> EventsToHandle;                                     // 0x0460 (size: 0x10)
    TArray<UTimeRigEvent*> EventsRegisteredToBeHandled;                               // 0x0470 (size: 0x10)
    TSet<UTimeRigIntervalState*> InsideIntervalsPostActorTick;                        // 0x0480 (size: 0x50)
    TSet<UTimeRigIntervalState*> InstantIntervalsPostActorTick;                       // 0x04D0 (size: 0x50)

}; // Size: 0x6B8

class UTimeRigInterval : public UTimeRigElement
{
    FTimeRigInputSymbol Start;                                                        // 0x0050 (size: 0x18)
    FTimeRigOutputSymbol Finish;                                                      // 0x0068 (size: 0x18)
    float sortOrder;                                                                  // 0x0080 (size: 0x4)
    bool UsePostActorTick;                                                            // 0x0084 (size: 0x1)

    void OnStartChanged(FTimeRigCoordinate Previous, FTimeRigCoordinate Current, class UTimeRigInstanceContext* Context, class UTimeRigElementState* State);
    void OnFinishChanged(FTimeRigCoordinate Previous, FTimeRigCoordinate Current, class UTimeRigInstanceContext* Context, class UTimeRigElementState* State);
}; // Size: 0x88

class UTimeRigIntervalState : public UTimeRigElementState
{
}; // Size: 0x50

class UTimeRigLastOfChildrenEvent : public UTimeRigEvent
{
}; // Size: 0x30

class UTimeRigLastOfEvent : public UTimeRigEvent
{
    TArray<FTimeRigEventReference> InputEventReferences;                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UTimeRigMatchParentEvent : public UTimeRigEvent
{
}; // Size: 0x30

class UTimeRigPlaceholder : public UTimeRigElement
{
    TSubclassOf<class UTimeRigElement> PlaceholderForType;                            // 0x0050 (size: 0x8)
    TArray<UTimeRigElement*> ChildElements;                                           // 0x0058 (size: 0x10)

}; // Size: 0x68

class UTimeRigPlaceholderState : public UTimeRigElementState
{
}; // Size: 0x70

class UTimeRigPlayer : public UObject
{
    FName BranchID;                                                                   // 0x00C0 (size: 0x8)
    class UTimeRig* TimeRig;                                                          // 0x01E0 (size: 0x8)
    class UTimeRigInstanceContext* InstanceContext;                                   // 0x01E8 (size: 0x8)
    float PlaybackScale;                                                              // 0x01F0 (size: 0x4)
    float RoundTimeToFPS;                                                             // 0x01F4 (size: 0x4)
    float SecondsRemainingForAlmostCompleteTrigger;                                   // 0x01F8 (size: 0x4)

    void StopIn(float SecondsFromNow, float BlendTime);
    void StopImmediate();
    void Stop();
    void Skip();
    void SetTime(float Seconds);
    void SetSecondsRemainingForAlmostCompleteTrigger(float Seconds);
    void SetRoundTimeToFPS(float FPS);
    void SetPlaybackScale(float Scale);
    void SetOnPlaybackStarting(FSetOnPlaybackStartingInOnPlaybackStarting InOnPlaybackStarting);
    void SetOnPlaybackStarted(FSetOnPlaybackStartedInOnPlaybackStarted InOnPlaybackStarted);
    void SetLooping(bool LoopingEnabled);
    void RewindToCurrentStartOf(UClass* actionType);
    void ReadyToPlay();
    void PlayImmediate(FName InActivationSource);
    void PlaybackHasStarted();
    void Play(FName InActivationSource);
    void PauseAfterCurrentEndOf(UClass* actionType);
    void Pause();
    void IsWantingToPlayButNotPlaying();
    void IsTicking();
    void IsStopping();
    void IsPlaying();
    void IsLooping();
    void IsInitializing();
    void IsInitialized();
    void IsActive();
    void HasEvent(FName EventName);
    void GetTimeRig();
    void GetTime();
    void GetSecondsRemainingForAlmostCompleteTrigger();
    void GetRoundTimeToFPS();
    void GetPlayerState();
    void GetPlaybackScale();
    void GetEndTime();
    void GetCurrentTime();
    void GetBeginTime();
    void FastForwardToNextStartOf(UClass* actionType);
    void FastForwardToNextEndOf(UClass* actionType);
    void FastForwardToEvent(const FName& EventName);
    void FastForwardToCurrentEndOf(UClass* actionType);
    void EventOccursNow(FName EventName);
    void EventOccursAt(FName EventName, float SecondsFromNow);
    void AddEventHandler(FName EventName, const FAddEventHandlerHandler& Handler);
    void AddCriticalEventHandler(FName EventName, const FAddCriticalEventHandlerHandler& Handler);
}; // Size: 0x288

class UTimeRigRelativeEvent : public UTimeRigEvent
{
    FTimeRigEventReference ParentReference;                                           // 0x0030 (size: 0x38)
    FTimeRigCoordinate Offset;                                                        // 0x0068 (size: 0x4)

}; // Size: 0x70

class UTimeRigRelativePlusEvent : public UTimeRigEvent
{
    FTimeRigEventReference ParentReference;                                           // 0x0030 (size: 0x38)
    class UFloatProvider* OffsetProvider;                                             // 0x0068 (size: 0x8)

}; // Size: 0x70

class UTimeRigRule : public UTimeRigInterval
{
    TArray<UTimeRigElement*> BakedChildren;                                           // 0x0090 (size: 0x10)

}; // Size: 0xA0

class UTimeRigRuleState : public UTimeRigIntervalState
{
    class UTimeRig* GeneratedTimeRig;                                                 // 0x0068 (size: 0x8)
    class UTimeRigInstanceContext* InstanceContext;                                   // 0x0070 (size: 0x8)

}; // Size: 0x78

class UTimeRigSelfEvent : public UTimeRigEvent
{
    FTimeRigCoordinate Offset;                                                        // 0x0030 (size: 0x4)

}; // Size: 0x38

class UTimeRigSelfPlusEvent : public UTimeRigEvent
{
    class UFloatProvider* OffsetProvider;                                             // 0x0030 (size: 0x8)

}; // Size: 0x38

class UTimeRigState : public UTimeRigIntervalState
{
}; // Size: 0x78

class UTimeRig_StoryGraph : public UObject
{
    FString Name;                                                                     // 0x0028 (size: 0x10)
    TArray<UTimeRig_StoryGraphNode*> RootNodes;                                       // 0x0038 (size: 0x10)
    TArray<UTimeRig_StoryGraphNode*> AllNodes;                                        // 0x0048 (size: 0x10)
    TArray<UTimeRig_StoryGraphEdge*> AllEdges;                                        // 0x0058 (size: 0x10)
    bool bEdgeEnabled;                                                                // 0x0068 (size: 0x1)
    bool bPersistent;                                                                 // 0x0069 (size: 0x1)
    TArray<TSoftObjectPtr<class UWorld>> StageLevels;                                 // 0x0070 (size: 0x10)

    void Print(bool ToConsole, bool ToScreen);
    void GetNodesByLevel(int32 Level, TArray<UTimeRig_StoryGraphNode*>& Nodes);
    void GetLevelNum();
}; // Size: 0x80

class UTimeRig_StoryGraphEdge : public UObject
{
    class UStoryGraphConditionProvider* Condition;                                    // 0x0028 (size: 0x8)
    class UStoryGraphTriggerProvider* Trigger;                                        // 0x0030 (size: 0x8)
    ETimeRig_StoryGraphEdgeInitType InitializationType;                               // 0x0038 (size: 0x1)
    FTimeRigEventReference InitializationEvent;                                       // 0x0040 (size: 0x38)
    ETimeRig_StoryGraphEdgeTriggerType TriggerType;                                   // 0x0078 (size: 0x1)
    FName BranchID;                                                                   // 0x007C (size: 0x8)
    FTimeRigEventReference ActivationEvent;                                           // 0x0088 (size: 0x38)
    ETimeRig_StoryGraphEdgeFeedbackType FeedbackType;                                 // 0x00C0 (size: 0x1)
    FTimeRigEventReference FeedbackEvent;                                             // 0x00C8 (size: 0x38)
    class UTimeRig_StoryGraphNode* StartNode;                                         // 0x0100 (size: 0x8)
    class UTimeRig_StoryGraphNode* EndNode;                                           // 0x0108 (size: 0x8)

}; // Size: 0x110

class UTimeRig_StoryGraphNode : public UObject
{
    TArray<UTimeRig_StoryGraphNode*> ParentNodes;                                     // 0x0028 (size: 0x10)
    TArray<UTimeRig_StoryGraphNode*> ChildrenNodes;                                   // 0x0038 (size: 0x10)
    TMap<UTimeRig_StoryGraphNode*, UTimeRig_StoryGraphEdge*> Edges;                   // 0x0048 (size: 0x50)

}; // Size: 0x98

#endif
