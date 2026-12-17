#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/DayNight/DateTimeInput.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightEventsCurrentState.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightGameTimeEvent.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightMoonAltitudeEvent.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightNormalizedTimeEvent.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightSunAltitudeChangeEvent.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightSunAltitudeEvent.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPhaseName.hpp>
#include <UE4SS_SDK/Script/DayNight/SolarNormalizedTime.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeInput.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UDayNightEVents : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FTimespan TimeInputAsTimespan(FTimeInput TimeInput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:TimeInputAsTimespan", 24)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TimeInput.Hour, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TimeInput.Minute, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EHourAmPm, TimeInput.AmPm, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x10)
        }
        static float TimeInputAsFloat(FTimeInput TimeInput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:TimeInputAsFloat", 16)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TimeInput.Hour, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TimeInput.Minute, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EHourAmPm, TimeInput.AmPm, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static FTimespan NormalizedTimeAsTimespan(FSolarNormalizedTime& NormalizedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:NormalizedTimeAsTimespan", 16)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NormalizedTime, FSolarNormalizedTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        static FString NormalizedTimeAsString(FSolarNormalizedTime& NormalizedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:NormalizedTimeAsString", 24)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NormalizedTime, FSolarNormalizedTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static float NormalizedTimeAsFloat(FSolarNormalizedTime& NormalizedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:NormalizedTimeAsFloat", 8)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NormalizedTime, FSolarNormalizedTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static FString MoonPhaseAsString(EMoonPhaseName& MoonPhase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:MoonPhaseAsString", 24)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MoonPhase, EMoonPhaseName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FName MoonPhaseAsName(EMoonPhaseName& MoonPhase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:MoonPhaseAsName", 12)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MoonPhase, EMoonPhaseName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        static bool DayNightRemoveGlobalEvents(UObject* WorldContextObject, FName GlobalEventGroup, FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightRemoveGlobalEvents", 25)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool DayNightRemoveComponentEvents(UActorComponent* Component, FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightRemoveComponentEvents", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DayNightRemoveAllGlobalEvents(UObject* WorldContextObject, FName GlobalEventGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightRemoveAllGlobalEvents", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DayNightRemoveAllComponentEvents(UActorComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightRemoveAllComponentEvents", 9)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool DayNightRemoveAllActorEvents(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightRemoveAllActorEvents", 9)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool DayNightRemoveActorEvents(AActor* Actor, FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightRemoveActorEvents", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DayNightGlobalRemoveComponentReceiver(UActorComponent* Component, FName GlobalEventGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGlobalRemoveComponentReceiver", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DayNightGlobalRemoveAllReceivers(UObject* WorldContextObject, FName GlobalEventGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGlobalRemoveAllReceivers", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DayNightGlobalRemoveActorReceiver(AActor* Actor, FName GlobalEventGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGlobalRemoveActorReceiver", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DayNightGlobalAddComponentReceiver(UActorComponent* Component, FName GlobalEventGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGlobalAddComponentReceiver", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool DayNightGlobalAddActorReceiver(AActor* Actor, FName GlobalEventGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGlobalAddActorReceiver", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void DayNightGetGlobalSunsetEvent(FName& Event)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGetGlobalSunsetEvent", 8)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Event, FName, 0x0)
        }
        static void DayNightGetGlobalSunriseSunsetEventGroup(FName& EventGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGetGlobalSunriseSunsetEventGroup", 8)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventGroup, FName, 0x0)
        }
        static void DayNightGetGlobalSunriseEvent(FName& Event)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightGetGlobalSunriseEvent", 8)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Event, FName, 0x0)
        }
        static void DayNightEventsLightsCanStartOn(UObject* WorldContextObject, bool& bLightsCanStartOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightEventsLightsCanStartOn", 9)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bLightsCanStartOn, bool, 0x8)
        }
        static void DayNightEventsIsEditorWorld(UObject* WorldContextObject, bool& bIsEditorWorld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightEventsIsEditorWorld", 9)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEditorWorld, bool, 0x8)
        }
        static void DayNightEventsCurrentState(UObject* WorldContextObject, FDayNightEventsCurrentState& CurrentState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightEventsCurrentState", 56)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentState, FDayNightEventsCurrentState, 0x8)
        }
        static bool DayNightBeginPlayComponentEvents(UActorComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightBeginPlayComponentEvents", 9)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool DayNightBeginPlayActorEvents(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightBeginPlayActorEvents", 9)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool DayNightAddGlobalTimeEvent(UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightNormalizedTimeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddGlobalTimeEvent", 41)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTimeInput, DayNightEvent.NormalizedTime, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x18, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x18, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool DayNightAddGlobalSunEvent(UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightSunAltitudeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddGlobalSunEvent", 33)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunAltitudeDegrees, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.DirectionTrigger, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x18, 0x5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x18, 0x6)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DayNightAddGlobalSunChangeEvent(UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightSunAltitudeChangeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddGlobalSunChangeEvent", 45)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunAltitudeChangeDegrees, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.Direction, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunMinAltitudeDegrees, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunMaxAltitudeDegrees, 0x18, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x18, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x18, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2C)
        }
        static bool DayNightAddGlobalMoonEvent(UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightMoonAltitudeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddGlobalMoonEvent", 45)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.MoonAltitudeDegrees, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMoonPhaseName, DayNightEvent.MoonPhase, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.NightThreshold, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.DirectionTrigger, 0x18, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x18, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x18, 0xE)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bUseMoonPhase, 0x18, 0xF)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bUseNightThreshold, 0x18, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2C)
        }
        static bool DayNightAddGlobalGameTimeEvent(UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightGameTimeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddGlobalGameTimeEvent", 41)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GlobalEventGroup, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTimeInput, DayNightEvent.GameTime, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x18, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x18, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool DayNightAddComponentTimeEvent(UActorComponent* Component, FName EventName, FDayNightNormalizedTimeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddComponentTimeEvent", 33)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTimeInput, DayNightEvent.NormalizedTime, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DayNightAddComponentSunEvent(UActorComponent* Component, FName EventName, FDayNightSunAltitudeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddComponentSunEvent", 25)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunAltitudeDegrees, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.DirectionTrigger, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0x5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0x6)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool DayNightAddComponentSunChangeEvent(UActorComponent* Component, FName EventName, FDayNightSunAltitudeChangeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddComponentSunChangeEvent", 37)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunAltitudeChangeDegrees, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.Direction, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunMinAltitudeDegrees, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunMaxAltitudeDegrees, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool DayNightAddComponentMoonEvent(UActorComponent* Component, FName EventName, FDayNightMoonAltitudeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddComponentMoonEvent", 37)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.MoonAltitudeDegrees, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMoonPhaseName, DayNightEvent.MoonPhase, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.NightThreshold, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.DirectionTrigger, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0xE)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bUseMoonPhase, 0x10, 0xF)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bUseNightThreshold, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool DayNightAddComponentGameTimeEvent(UActorComponent* Component, FName EventName, FDayNightGameTimeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddComponentGameTimeEvent", 33)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTimeInput, DayNightEvent.GameTime, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DayNightAddActorTimeEvent(AActor* Actor, FName EventName, FDayNightNormalizedTimeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddActorTimeEvent", 33)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTimeInput, DayNightEvent.NormalizedTime, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DayNightAddActorSunEvent(AActor* Actor, FName EventName, FDayNightSunAltitudeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddActorSunEvent", 25)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunAltitudeDegrees, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.DirectionTrigger, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0x5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0x6)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool DayNightAddActorSunChangeEvent(AActor* Actor, FName EventName, FDayNightSunAltitudeChangeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddActorSunChangeEvent", 37)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunAltitudeChangeDegrees, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.Direction, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunMinAltitudeDegrees, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.SunMaxAltitudeDegrees, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool DayNightAddActorMoonEvent(AActor* Actor, FName EventName, FDayNightMoonAltitudeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddActorMoonEvent", 37)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.MoonAltitudeDegrees, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMoonPhaseName, DayNightEvent.MoonPhase, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DayNightEvent.NightThreshold, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayNightEventDirectionTrigger, DayNightEvent.DirectionTrigger, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0xE)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bUseMoonPhase, 0x10, 0xF)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bUseNightThreshold, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool DayNightAddActorGameTimeEvent(AActor* Actor, FName EventName, FDayNightGameTimeEvent DayNightEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DayNightAddActorGameTimeEvent", 33)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTimeInput, DayNightEvent.GameTime, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnBeginPlay, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, DayNightEvent.bAllowFireOnDiscontinuity, 0x10, 0xD)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FDateTime DateTimeInputAsDateTime(FDateTimeInput DateTimeInput, bool& Valid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEVents:DateTimeInputAsDateTime", 40)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightEVents")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDateTimeMonth, DateTimeInput.Month, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, DateTimeInput.Day, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, DateTimeInput.Year, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, DateTimeInput.Hour, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EHourAmPm, DateTimeInput.AmPm, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, DateTimeInput.Minute, 0x0, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Valid, bool, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x20)
        }
    };


}
