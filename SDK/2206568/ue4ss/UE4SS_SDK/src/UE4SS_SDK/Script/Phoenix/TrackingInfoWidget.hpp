#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TaskData.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UTrackingInfoWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        float DisplayDuration{}; // 0x268
        uint8 padding_1[0xC]{}; // 0x26C

        // Functions.
        void OnDisplayInputReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrackingInfoWidget:OnDisplayInputReleased", 0)
            UE_CALL_FUNCTION()
        }
        bool GetIsExtended()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrackingInfoWidget:GetIsExtended", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsDisplayed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrackingInfoWidget:GetIsDisplayed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DisplayTrackerInfo(FString& TrackerTitle, TArray<FTaskData>& TaskData, FString& ExtendedDesc, FString& IconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrackingInfoWidget:DisplayTrackerInfo", 64)
            UE_COPY_PROPERTY_CUSTOM(TrackerTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExtendedDesc, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TaskData, TArray<FTaskData>, 0x10)
        }
        void DisplayExtendedInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrackingInfoWidget:DisplayExtendedInfo", 0)
            UE_CALL_FUNCTION()
        }
        void CollapseTrackerInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrackingInfoWidget:CollapseTrackerInfo", 0)
            UE_CALL_FUNCTION()
        }
    };


}
