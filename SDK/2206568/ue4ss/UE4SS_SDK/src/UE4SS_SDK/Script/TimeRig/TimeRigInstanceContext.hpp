#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCursor.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEnterExitEntry.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEventHandlerData.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEventToHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTimeRig;
    class UTimeRigElement;
    class UTimeRigElementState;
    class UTimeRigEvent;
    class UTimeRigInstanceContext;
    class UTimeRigIntervalState;

    // Super Size: 0x28
    // Size: 0x6B8 (unaligned: 0x6B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigInstanceContext : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UTimeRig* TimeRig{}; // 0x28
        uint8 padding_1[0x50]{}; // 0x30
        bool IsHammerTime{}; // 0x80
        uint8 padding_2[0x3]{}; // 0x81
        FRandomStream RandomStream{}; // 0x84
        bool InitializeAsPaused{}; // 0x8C
        bool IsInEditor{}; // 0x8D
        bool ConstrainTimeline{}; // 0x8E
        uint8 padding_3[0x1]{}; // 0x8F
        FTimeRigCursor CurrentCursor{}; // 0x90
        FTimeRigCoordinate InitializationDuration{}; // 0x98
        FTimeRigCoordinate LastInitializationError{}; // 0x9C
        bool bSkippingEnabled{}; // 0xA0
        bool bInUnskippableSection{}; // 0xA1
        bool bSkipping{}; // 0xA2
        uint8 padding_4[0xC5]{}; // 0xA3
        TMap<UTimeRigElement*, UTimeRigElementState*> InstanceStateMap{}; // 0x168
        TArray<UTimeRigInstanceContext*> EmbeddedContexts{}; // 0x1B8
        TSet<UTimeRigElementState*> ElementStatesNotReadyToPlay{}; // 0x1C8
        TMap<FName, FTimeRigEventHandlerData> PreInitializedEventHandlers{}; // 0x218
        uint8 padding_5[0x58]{}; // 0x268
        TArray<FTimeRigEnterExitEntry> EnteringExitingEntries{}; // 0x2C0
        TSet<UTimeRigIntervalState*> EnteringIntervals{}; // 0x2D0
        TSet<UTimeRigIntervalState*> ExitingIntervals{}; // 0x320
        TSet<UTimeRigIntervalState*> InsideIntervals{}; // 0x370
        TSet<UTimeRigIntervalState*> SkippedIntervals{}; // 0x3C0
        TSet<UTimeRigIntervalState*> InstantIntervals{}; // 0x410
        TArray<FTimeRigEventToHandle> EventsToHandle{}; // 0x460
        TArray<UTimeRigEvent*> EventsRegisteredToBeHandled{}; // 0x470
        TSet<UTimeRigIntervalState*> InsideIntervalsPostActorTick{}; // 0x480
        TSet<UTimeRigIntervalState*> InstantIntervalsPostActorTick{}; // 0x4D0
        uint8 padding_6[0x198]{}; // 0x520

        // Functions.
    };


}
