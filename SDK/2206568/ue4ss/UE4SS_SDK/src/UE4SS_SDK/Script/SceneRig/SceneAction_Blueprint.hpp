#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;
    class USceneActionState_Blueprint;
    class USceneRig;
    class UTimeRig_StoryGraph;
    class UTimeRig_StoryGraphNode;

    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_Blueprint : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        USceneActionState_Blueprint* State{}; // 0xA0

        // Functions.
        void SetBranchID(FName BranchID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:SetBranchID", 8)
            UE_COPY_PROPERTY_CUSTOM(BranchID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoDurationBP(float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:SetAutoDurationBP", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetTimeInsideIntervalPostActorTick(float Time, float LocalTime, bool IsScrubbing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnSetTimeInsideIntervalPostActorTick", 9)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocalTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnSetTimeInsideInterval(float Time, float LocalTime, bool IsScrubbing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnSetTimeInsideInterval", 9)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocalTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnPauseInsideInterval(bool bPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnPauseInsideInterval", 1)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInstantPostActorTick(float Time, bool IsScrubbing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnInstantPostActorTick", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnInstant(float Time, bool IsScrubbing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnInstant", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnExitInterval(float Time, bool cancelled, bool IsScrubbing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnExitInterval", 6)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(cancelled, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void OnEnterInterval(float Time, bool IsScrubbing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnEnterInterval", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnDestroy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnDestroy", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreate(UObject* ActionState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:OnCreate", 8)
            UE_COPY_PROPERTY_CUSTOM(ActionState, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsProxyRequiredBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:IsProxyRequiredBP", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInstant()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:IsInstant", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInEditor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:IsInEditor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEnabledBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:IsEnabledBP", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasPostActorTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:HasPostActorTick", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasNormalTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:HasNormalTick", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetValidBranchIDsBP(UObject* Caller, TSet<FName>& BranchIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetValidBranchIDsBP", 88)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BranchIDs, TSet<FName>, 0x8)
        }
        UTimeRig_StoryGraphNode* GetStoryGraphNode(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetStoryGraphNode", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTimeRig_StoryGraphNode*, 0x8)
        }
        UTimeRig_StoryGraph* GetStoryGraph(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetStoryGraph", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTimeRig_StoryGraph*, 0x8)
        }
        float GetStartTimeBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetStartTimeBP", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSortOrderPostActorTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetSortOrderPostActorTick", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSortOrder()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetSortOrder", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        USceneRig* GetSceneRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetSceneRig", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRig*, 0x0)
        }
        float GetIterationLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetIterationLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FText GetDisplayName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetDisplayName", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        UObject* GetContext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetContext", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
        float GetAutoDurationBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetAutoDurationBP", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UObject* GetActionObjectBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetActionObjectBP", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
        FLinearColor GetActionColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:GetActionColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        void FinishNow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:FinishNow", 0)
            UE_CALL_FUNCTION()
        }
        void FinishIn(float SecondsFromNow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:FinishIn", 4)
            UE_COPY_PROPERTY_CUSTOM(SecondsFromNow, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool DevOnly_IsHammerTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneAction_Blueprint:DevOnly_IsHammerTime", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
