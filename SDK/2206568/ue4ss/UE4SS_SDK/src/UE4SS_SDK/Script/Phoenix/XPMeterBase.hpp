#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExperienceChange.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UXPMeterBase : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        bool ActiveNotificationStackable{}; // 0x2E8
        uint8 padding_1[0x7]{}; // 0x2E9
        TArray<FExperienceChange> NotificationData{}; // 0x2F0
        float MaxFillTime{}; // 0x300
        float CurrentFillTime{}; // 0x304
        bool IsFilling{}; // 0x308
        uint8 padding_2[0x7]{}; // 0x309

        // Functions.
        bool TryStackNotification(FExperienceChange XPChangeData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:TryStackNotification", 33)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperiencePoints, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperienceLevelStartPoints, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperienceLevelEndPoints, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.ExperienceLevel, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, XPChangeData.ExperienceLevelChanged, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.PreviousExperiencePoints, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.PreviousExperienceLevelStartPoint, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, XPChangeData.PreviousExperienceLevelEndPoints, 0x0, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void StartAddingXP(float FillDuration, float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:StartAddingXP", 8)
            UE_COPY_PROPERTY_CUSTOM(FillDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void RemoveFromNotificationQueue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:RemoveFromNotificationQueue", 0)
            UE_CALL_FUNCTION()
        }
        void OnXPFillWrap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:OnXPFillWrap", 0)
            UE_CALL_FUNCTION()
        }
        void OnXPAdded(float FillPct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:OnXPAdded", 4)
            UE_COPY_PROPERTY_CUSTOM(FillPct, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStartAddingXP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:OnStartAddingXP", 0)
            UE_CALL_FUNCTION()
        }
        void OnFinishAddingXP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:OnFinishAddingXP", 0)
            UE_CALL_FUNCTION()
        }
        void AddXP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.XPMeterBase:AddXP", 0)
            UE_CALL_FUNCTION()
        }
    };


}
