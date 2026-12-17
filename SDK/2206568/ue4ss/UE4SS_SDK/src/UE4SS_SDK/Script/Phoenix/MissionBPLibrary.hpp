#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMissionComplete.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMissionStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionID.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMissionBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UpdateMissionProgress(FMissionID MissionID, FString& StepName, int32 ProgressIncrement, int32 ProgressGoal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:UpdateMissionProgress", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ProgressIncrement, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ProgressGoal, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrackMission(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:TrackMission", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetMissionDevOnly(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:ResetMissionDevOnly", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RequestMissionUpdates(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:RequestMissionUpdates", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrintMissionString(FMissionID MissionID, FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:PrintMissionString", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayMissionDevOnly(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:PlayMissionDevOnly", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsFocusMission(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:IsFocusMission", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsExclusiveMissionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:IsExclusiveMissionActive", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsExclusiveMission(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:IsExclusiveMission", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HermesMissionIDDelegate__DelegateSignature(UObject* Caller, FMissionID& MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:HermesMissionIDDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionID, FMissionID, 0x8)
        }
        static void HermesExecuteOwned_MissionID(FString& Name, UObject* Owner, UObject* Caller, FMissionID& MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:HermesExecuteOwned_MissionID", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionID, FMissionID, 0x20)
        }
        static void HermesExecuteAll_MissionID(FString& Name, UObject* Caller, FMissionID& MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:HermesExecuteAll_MissionID", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MissionID, FMissionID, 0x18)
        }
        static void HermesBind_MissionID(FScriptDelegate Delegate_MissionID, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:HermesBind_MissionID", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_MissionID, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static bool GetMissionStepComplete(FMissionID MissionID, FString& StepName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:GetMissionStepComplete", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static EMissionStatus GetMissionStatus(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:GetMissionStatus", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMissionStatus, 0x8)
        }
        static bool GetMissionComplete(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:GetMissionComplete", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FString GetCurrentMissionStepName(FMissionID MissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:GetCurrentMissionStepName", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static void CompleteMissionTask(FMissionID MissionID, FString& StepName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:CompleteMissionTask", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void BranchMissionStepComplete(FMissionID MissionID, FString& StepName, EMissionComplete& Complete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:BranchMissionStepComplete", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Complete, EMissionComplete, 0x18)
        }
        static void BranchMissionStatus(FMissionID MissionID, EMissionStatus& status)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:BranchMissionStatus", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(status, EMissionStatus, 0x8)
        }
        static void BranchMissionComplete(FMissionID MissionID, EMissionComplete& Complete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:BranchMissionComplete", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Complete, EMissionComplete, 0x8)
        }
        static void BindMissionUpdates(FMissionID MissionID, FScriptDelegate Delegate_MissionID, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBPLibrary:BindMissionUpdates", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MissionBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MissionID.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delegate_MissionID, FScriptDelegate, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
    };


}
