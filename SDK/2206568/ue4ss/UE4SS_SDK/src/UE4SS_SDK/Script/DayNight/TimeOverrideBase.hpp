#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
        void TimeOverrideSetTime(FTimespan Time, bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideSetTime", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x8)
        }
        void TimeOverrideSetNormalizedTime(float Time, bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideSetNormalizedTime", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x4)
        }
        void TimeOverrideSetEnable(bool bEnable, bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideSetEnable", 2)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x1)
        }
        void TimeOverrideSetDateTime(FDateTime DateTime, bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideSetDateTime", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x8)
        }
        void TimeOverrideIsEnabled(bool& bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideIsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
        }
        void TimeOverrideHasTime(bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideHasTime", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x0)
        }
        void TimeOverrideHasNormalizedTime(bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideHasNormalizedTime", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x0)
        }
        void TimeOverrideHasDateTime(bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideHasDateTime", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x0)
        }
        void TimeOverrideGetTime(FTimespan& CurrentTime, bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideGetTime", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentTime, FTimespan, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x8)
        }
        void TimeOverrideGetPriority(float& Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideGetPriority", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Priority, float, 0x0)
        }
        void TimeOverrideGetNormalizedTime(float& CurrentNormalizedTime, bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideGetNormalizedTime", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentNormalizedTime, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x4)
        }
        void TimeOverrideGetDateTime(FDateTime& CurrentDateTime, bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideGetDateTime", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentDateTime, FDateTime, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x8)
        }
        void TimeOverrideCanSetTime(bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideCanSetTime", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x0)
        }
        void TimeOverrideCanSetNormalizedTime(bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideCanSetNormalizedTime", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x0)
        }
        void TimeOverrideCanSetEnable(bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideCanSetEnable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x0)
        }
        void TimeOverrideCanSetDateTime(bool& bSupported)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBase:TimeOverrideCanSetDateTime", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSupported, bool, 0x0)
        }
    };


}
