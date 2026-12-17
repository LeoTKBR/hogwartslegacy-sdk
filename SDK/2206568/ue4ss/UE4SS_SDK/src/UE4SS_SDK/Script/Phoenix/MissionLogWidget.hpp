#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionLogData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionTabData.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x3C8
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMissionLogWidget : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        TArray<FMissionTabData> MissionTabDataSet{}; // 0x3C8

        // Functions.
        bool TrackNewObjective(FString& ObjectiveName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:TrackNewObjective", 17)
            UE_COPY_PROPERTY_CUSTOM(ObjectiveName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool MissionHasBeaconOnMap(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:MissionHasBeaconOnMap", 9)
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasBeenInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:HasBeenInitialized", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetTrackedMissionId(FName& MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:GetTrackedMissionId", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetTrackedMissionData(FMissionLogData& MissionData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:GetTrackedMissionData", 169)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionData, FMissionLogData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA8)
        }
        TArray<FMissionLogData> GetMissionLogData(int32& OutTrackedMissionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:GetMissionLogData", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTrackedMissionIndex, int32, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMissionLogData>, 0x8)
        }
        bool GetMapIconAndGlint(FName MissionID, FString& Icon, FString& Glint, FLinearColor& IconColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:GetMapIconAndGlint", 57)
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Icon, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Glint, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(IconColor, FLinearColor, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        bool GetLighthouseGoalInfo(FName& LighthouseGoalID, TArray<FName>& LighthouseObjectives, TArray<bool>& ObjectiveUnlockedStates, TArray<bool>& ObjectiveCompleteStates)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:GetLighthouseGoalInfo", 57)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LighthouseGoalID, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LighthouseObjectives, TArray<FName>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectiveUnlockedStates, TArray<bool>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectiveCompleteStates, TArray<bool>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        bool GetActiveObjectiveTrackableStates(TArray<bool>& TrackableStates, FString& TrackedObjective)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:GetActiveObjectiveTrackableStates", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TrackableStates, TArray<bool>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TrackedObjective, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool CanAbandonMission(FName MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionLogWidget:CanAbandonMission", 9)
            UE_COPY_PROPERTY_CUSTOM(MissionID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
