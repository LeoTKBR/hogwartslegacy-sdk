#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/MotionTableEvent.hpp>
#include <UE4SS_SDK/Script/Ambulatory/MotionTableState.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMotionTable : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<FName, FMotionTableState> StateData{}; // 0x30
        TMap<FName, FMotionTableEvent> EventData{}; // 0x80
        TMap<FString, FName> AliasStateNameMap{}; // 0xD0
        TSet<FString> AliasesWithVariations{}; // 0x120
        TMap<FString, FName> AnimationStateNameMap{}; // 0x170

        // Functions.
        bool HasStateTransition(FName InStartState, FName InEndState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:HasStateTransition", 17)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool HasEventTransition(FName InEventName, FName InStartState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:HasEventTransition", 17)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FName GetVariationStateNameFromAnimation(FString& InAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetVariationStateNameFromAnimation", 24)
            UE_COPY_PROPERTY_CUSTOM(InAnimationName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        float GetTravelDistanceToState(float InTimeToReachState, FName InEndState, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetTravelDistanceToState", 28)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReachState, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndState, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetTravelDistanceToEvent(float InTimeToReachEvent, FName InEventName, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetTravelDistanceToEvent", 28)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReachEvent, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetTimeToReachEventBefore(float InTimeToReachEvent, FName InEventName, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetTimeToReachEventBefore", 28)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReachEvent, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetTimeToReachEvent(FName InEventName, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetTimeToReachEvent", 24)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float GetTimeToReachEndStateBefore(float InTimeToReachEndState, FName InEndState, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetTimeToReachEndStateBefore", 28)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReachEndState, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndState, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetTimeToReachEndState(FName InEndState, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetTimeToReachEndState", 24)
            UE_COPY_PROPERTY_CUSTOM(InEndState, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float GetStateTransitionTravelDistance(FName InStartState, FName InEndState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetStateTransitionTravelDistance", 20)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetStateTransitionDuration(FName InStartState, FName InEndState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetStateTransitionDuration", 20)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        FName GetStateNameFromAlias(FString& InAliasedStateName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetStateNameFromAlias", 24)
            UE_COPY_PROPERTY_CUSTOM(InAliasedStateName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        FName GetStateContainingEvent(FName InEventName, FName InStartState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetStateContainingEvent", 24)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        float GetNearestTimeToReachEvent(float InTimeToReachEvent, FName InEventName, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetNearestTimeToReachEvent", 28)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReachEvent, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetNearestTimeToReachEndState(float InTimeToReachEndState, FName InEndState, FName InStartState, float InCycleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetNearestTimeToReachEndState", 28)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReachEndState, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEndState, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InCycleTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetEventTransitionTravelDistance(FName InEventName, FName InStartState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetEventTransitionTravelDistance", 20)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetEventFollowThroughTravelDistance(FName InEventName, FName InStartState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetEventFollowThroughTravelDistance", 20)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetEventFollowThroughDuration(FName InEventName, FName InStartState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetEventFollowThroughDuration", 20)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetEventCycleTime(FName InEventName, FName InStartState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:GetEventCycleTime", 20)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartState, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        bool AliasHasVariations(FString& InAliasedStateName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.MotionTable:AliasHasVariations", 17)
            UE_COPY_PROPERTY_CUSTOM(InAliasedStateName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
