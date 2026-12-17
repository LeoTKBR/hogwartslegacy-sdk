#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/GameScheduler/EEventFrequency.hpp>
#include <UE4SS_SDK/Script/GameScheduler/EEventType.hpp>
#include <UE4SS_SDK/Script/GameScheduler/ESchedulerMoonPhase.hpp>
#include <UE4SS_SDK/Script/GameScheduler/ESchedulerTimeDateType.hpp>
#include <UE4SS_SDK/Script/GameScheduler/EventDateTime.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UScheduler;

    // Super Size: 0x28
    // Size: 0x8BD8 (unaligned: 0x8BD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UScheduler : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate OnInitiateEndOfDay{}; // 0x30
        FMulticastScriptDelegate OnStartNewDay{}; // 0x40
        FMulticastScriptDelegate OnStartOfFirstDay{}; // 0x50
        uint8 padding_2[0x8B78]{}; // 0x60

        // Functions.
        void StopTime(bool InStop, FName InLockName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:StopTime", 12)
            UE_COPY_PROPERTY_CUSTOM(InStop, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLockName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void StartNewDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:StartNewDay", 0)
            UE_CALL_FUNCTION()
        }
        void SetSimulationTimeFactorOverride(float Factor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:SetSimulationTimeFactorOverride", 4)
            UE_COPY_PROPERTY_CUSTOM(Factor, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentTime(int32 InHours, int32 InMinutes, int32 InSeconds, int32 Month, int32 Day, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:SetCurrentTime", 24)
            UE_COPY_PROPERTY_CUSTOM(InHours, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMinutes, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Month, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Day, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        bool RemoveRegisteredEvent(int32 InHandle, bool bInAssertIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:RemoveRegisteredEvent", 6)
            UE_COPY_PROPERTY_CUSTOM(InHandle, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInAssertIfNotFound, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        int32 RegisterNewTimeEventBP(FScriptDelegate& InSchedulerCallbackDelegate, TEnumAsByte<EEventType> InEventType, FEventDateTime InDate, TEnumAsByte<EEventFrequency> InEventFrequency)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:RegisterNewTimeEventBP", 96)
            UE_COPY_PROPERTY_CUSTOM(InEventType, TEnumAsByte<EEventType>, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InDate.Year, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EMonthsOfTheYear>, InDate.Month, 0x18, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InDate.Day, 0x18, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InDate.Hour, 0x18, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InDate.Minute, 0x18, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InDate.Second, 0x18, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InDate.DeltaMonths, 0x18, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InDate.DeltaDays, 0x18, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InDate.DeltaHours, 0x18, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InDate.DeltaMinutes, 0x18, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InDate.DeltaSeconds, 0x18, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InDate.DaysMask, 0x18, 0x38)
            UE_COPY_PROPERTY_CUSTOM(InEventFrequency, TEnumAsByte<EEventFrequency>, 0x58)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSchedulerCallbackDelegate, FScriptDelegate, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x5C)
        }
        void Pause(bool bInPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(bInPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        static bool IsNowInBetweenStringTimes(FString& StartTimeString, FString& EndTimeString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:IsNowInBetweenStringTimes", 33)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_COPY_PROPERTY_CUSTOM(StartTimeString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndTimeString, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool IsNight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:IsNight", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:IsDay", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsClockStopped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:IsClockStopped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void InitiateEndOfDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:InitiateEndOfDay", 0)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
        }
        void Hide(bool bInHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:Hide", 1)
            UE_COPY_PROPERTY_CUSTOM(bInHide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetTotalSeconds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetTotalSeconds", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static int32 GetTimeDelta(int32 In24HourTimeA, int32 In24HourTimeB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetTimeDelta", 12)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_COPY_PROPERTY_CUSTOM(In24HourTimeA, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(In24HourTimeB, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetStringTimeMinutes(FString& TimeString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetStringTimeMinutes", 20)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_COPY_PROPERTY_CUSTOM(TimeString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        float GetSimulationTimeFactorOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulationTimeFactorOverride", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static int32 GetSimulatedYearBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedYearBP", 4)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetSimulatedTime24BP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedTime24BP", 4)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FDateTime GetSimulatedTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedTime", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        float GetSimulatedSecondMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedSecondMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static int32 GetSimulatedSecondBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedSecondBP", 4)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetSimulatedMonthBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedMonthBP", 4)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetSimulatedMinuteBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedMinuteBP", 4)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetSimulatedHourBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedHourBP", 4)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetSimulatedDayBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulatedDayBP", 4)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static FDateTime GetSimulateDateTimeBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimulateDateTimeBP", 8)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        static FString GetSimlatedTimeDateType(TEnumAsByte<ESchedulerTimeDateType> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSimlatedTimeDateType", 24)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<ESchedulerTimeDateType>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        int32 GetSecondOfTheDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetSecondOfTheDay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FDateTime GetNurtureTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetNurtureTime", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDateTime, 0x0)
        }
        static TEnumAsByte<ESchedulerMoonPhase> GetMoonPhaseBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetMoonPhaseBP", 1)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ESchedulerMoonPhase>, 0x0)
        }
        int32 GetMonthOfTheYear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetMonthOfTheYear", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetMinuteOfTheDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetMinuteOfTheDay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetHourOfTheDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetHourOfTheDay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void GetHourAndMinutesFromString(FString& TimeString, int32& o_Hour, int32& o_Minute)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetHourAndMinutesFromString", 24)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_COPY_PROPERTY_CUSTOM(TimeString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_Hour, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_Minute, int32, 0x14)
        }
        int32 GetDayOfTheYear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetDayOfTheYear", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetDayOfTheWeek()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetDayOfTheWeek", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetDayOfTheMonth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetDayOfTheMonth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static ESeasonEnum GetCurrentSeason()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetCurrentSeason", 1)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESeasonEnum, 0x0)
        }
        int32 GetCalendarYear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetCalendarYear", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static bool GetActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:GetActive", 1)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UScheduler* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:Get", 8)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UScheduler*, 0x0)
        }
        static void BeginFirstDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:BeginFirstDay", 0)
            UE_SET_STATIC_SELF("/Script/GameScheduler.Default__Scheduler")
            UE_CALL_STATIC_FUNCTION()
        }
        void AdvanceTimeTo(int32 InDays, int32 InHours, int32 InMinutes, int32 InSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:AdvanceTimeTo", 16)
            UE_COPY_PROPERTY_CUSTOM(InDays, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHours, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InMinutes, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void AdvanceTime(int32 InDays, int32 InHours, int32 InMinutes, int32 InSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:AdvanceTime", 16)
            UE_COPY_PROPERTY_CUSTOM(InDays, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHours, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InMinutes, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void AdvanceSeconds(int32 InSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:AdvanceSeconds", 4)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdvanceNurtureTime(int32 InDays, int32 InHours, int32 InMinutes, int32 InSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:AdvanceNurtureTime", 16)
            UE_COPY_PROPERTY_CUSTOM(InDays, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHours, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InMinutes, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSeconds, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void AdvanceMinutes(int32 InMinutes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:AdvanceMinutes", 4)
            UE_COPY_PROPERTY_CUSTOM(InMinutes, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdvanceHours(int32 InHours)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:AdvanceHours", 4)
            UE_COPY_PROPERTY_CUSTOM(InHours, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdvanceDays(int32 InDays)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameScheduler.Scheduler:AdvanceDays", 4)
            UE_COPY_PROPERTY_CUSTOM(InDays, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
