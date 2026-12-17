#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/RequestedGoal.hpp>
#include <UE4SS_SDK/Script/Phoenix/ScheduleEntry.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStationComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IScheduledObject_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        FName GetMySubtype()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledObject_Interface:GetMySubtype", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FString GetMyName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledObject_Interface:GetMyName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        int32 GetMyID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledObject_Interface:GetMyID", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetCurrentActivity(bool& ActivityIsValid, FScheduleEntry& CurrentActivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledObject_Interface:GetCurrentActivity", 256)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActivityIsValid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentActivity, FScheduleEntry, 0x8)
        }
        UStationComponent* GetActiveStation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledObject_Interface:GetActiveStation", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStationComponent*, 0x0)
        }
        bool GetActiveGoal(FRequestedGoal& OutActiveGoal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledObject_Interface:GetActiveGoal", 105)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActiveGoal, FRequestedGoal, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x68)
        }
        bool GetActiveActivity(FScheduleEntry& OutActiveActivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduledObject_Interface:GetActiveActivity", 249)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActiveActivity, FScheduleEntry, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xF8)
        }
    };


}
