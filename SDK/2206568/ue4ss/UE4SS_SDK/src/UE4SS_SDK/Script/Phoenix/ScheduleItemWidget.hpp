#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActivityStruct.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UScheduleItemWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnScheduleItemHovered{}; // 0x268
        FMulticastScriptDelegate OnScheduleItemUnhovered{}; // 0x278
        float BackgroundScale{}; // 0x288
        uint8 padding_1[0x4]{}; // 0x28C
        FString IconName{}; // 0x290
        float StartTime{}; // 0x2A0
        float EndTime{}; // 0x2A4
        FString ActivityID{}; // 0x2A8
        FString ActivityTypeID{}; // 0x2B8
        bool ShowActivityText{}; // 0x2C8
        uint8 padding_2[0x7]{}; // 0x2C9

        // Functions.
        bool SetInformation(FActivityStruct Activity, bool ShowText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduleItemWidget:SetInformation", 42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Activity.StartTime, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Activity.EndTime, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Activity.ActivityID, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Activity.ActivityTypeID, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ShowText, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x29)
        }
        void ScheduleItemUnhovered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduleItemWidget:ScheduleItemUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void ScheduleItemHovered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduleItemWidget:ScheduleItemHovered", 0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScheduleItemWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
