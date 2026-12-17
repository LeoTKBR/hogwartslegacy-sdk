#ifndef UE4SS_SDK_GameScheduler_HPP
#define UE4SS_SDK_GameScheduler_HPP

#include "GameScheduler_enums.hpp"

struct FEventDateTime : public FDateTime
{
    int32 Year;                                                                       // 0x0008 (size: 0x4)
    TEnumAsByte<EMonthsOfTheYear> Month;                                              // 0x000C (size: 0x1)
    int32 Day;                                                                        // 0x0010 (size: 0x4)
    int32 Hour;                                                                       // 0x0014 (size: 0x4)
    int32 Minute;                                                                     // 0x0018 (size: 0x4)
    int32 Second;                                                                     // 0x001C (size: 0x4)
    float DeltaMonths;                                                                // 0x0024 (size: 0x4)
    float DeltaDays;                                                                  // 0x0028 (size: 0x4)
    float DeltaHours;                                                                 // 0x002C (size: 0x4)
    float DeltaMinutes;                                                               // 0x0030 (size: 0x4)
    float DeltaSeconds;                                                               // 0x0034 (size: 0x4)
    uint8 DaysMask;                                                                   // 0x0038 (size: 0x1)

}; // Size: 0x40

struct FRegisteredEvent
{
}; // Size: 0x48

struct FTimeEvent
{
    int32 DayMask;                                                                    // 0x0000 (size: 0x4)
    float Hour;                                                                       // 0x0004 (size: 0x4)
    float Minute;                                                                     // 0x0008 (size: 0x4)
    float Second;                                                                     // 0x000C (size: 0x4)
    float DeltaTime;                                                                  // 0x0010 (size: 0x4)
    float Time24;                                                                     // 0x0014 (size: 0x4)
    FDateTime SimulatedTime;                                                          // 0x0018 (size: 0x8)
    FDateTime EventTime;                                                              // 0x0020 (size: 0x8)

}; // Size: 0x30

class UScheduler : public UObject
{
    FSchedulerOnInitiateEndOfDay OnInitiateEndOfDay;                                  // 0x0030 (size: 0x10)
    void OnInitiateEndOfDay();
    FSchedulerOnStartNewDay OnStartNewDay;                                            // 0x0040 (size: 0x10)
    void OnStartNewDay();
    FSchedulerOnStartOfFirstDay OnStartOfFirstDay;                                    // 0x0050 (size: 0x10)
    void OnStartOfFirstDay();

    void StopTime(bool InStop, FName InLockName);
    void StartNewDay();
    void SetSimulationTimeFactorOverride(float Factor);
    void SetCurrentTime(int32 InHours, int32 InMinutes, int32 InSeconds, int32 Month, int32 Day, int32 Year);
    void RemoveRegisteredEvent(int32 InHandle, bool bInAssertIfNotFound);
    void RegisterNewTimeEventBP(const FRegisterNewTimeEventBPInSchedulerCallbackDelegate& InSchedulerCallbackDelegate, TEnumAsByte<EEventType> InEventType, FEventDateTime InDate, TEnumAsByte<EEventFrequency> InEventFrequency);
    void Pause(bool bInPause);
    void OnSaveGameLoaded();
    void OnGameToBeSaved();
    void IsNowInBetweenStringTimes(FString StartTimeString, FString EndTimeString);
    void IsNight();
    void IsDay();
    void IsClockStopped();
    void InitiateEndOfDay();
    void Hide(bool bInHide);
    void GetTotalSeconds();
    void GetTimeDelta(int32 In24HourTimeA, int32 In24HourTimeB);
    void GetStringTimeMinutes(FString TimeString);
    void GetSimulationTimeFactorOverride();
    void GetSimulatedYearBP();
    void GetSimulatedTime24BP();
    void GetSimulatedTime();
    void GetSimulatedSecondMultiplier();
    void GetSimulatedSecondBP();
    void GetSimulatedMonthBP();
    void GetSimulatedMinuteBP();
    void GetSimulatedHourBP();
    void GetSimulatedDayBP();
    void GetSimulateDateTimeBP();
    void GetSimlatedTimeDateType(const TEnumAsByte<ESchedulerTimeDateType> InType);
    void GetSecondOfTheDay();
    void GetNurtureTime();
    void GetMoonPhaseBP();
    void GetMonthOfTheYear();
    void GetMinuteOfTheDay();
    void GetHourOfTheDay();
    void GetHourAndMinutesFromString(FString TimeString, int32& o_Hour, int32& o_Minute);
    void GetDayOfTheYear();
    void GetDayOfTheWeek();
    void GetDayOfTheMonth();
    void GetCurrentSeason();
    void GetCalendarYear();
    void GetActive();
    void Get();
    void BeginFirstDay();
    void AdvanceTimeTo(int32 InDays, int32 InHours, int32 InMinutes, int32 InSeconds);
    void AdvanceTime(int32 InDays, int32 InHours, int32 InMinutes, int32 InSeconds);
    void AdvanceSeconds(int32 InSeconds);
    void AdvanceNurtureTime(int32 InDays, int32 InHours, int32 InMinutes, int32 InSeconds);
    void AdvanceMinutes(int32 InMinutes);
    void AdvanceHours(int32 InHours);
    void AdvanceDays(int32 InDays);
}; // Size: 0x8BD8

class UTimeSourceScheduler : public UTimeSourceVolume
{
    bool bDisable;                                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

#endif
