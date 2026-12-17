#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_Blueprint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UBoolProvider;
    class UObject;

    // Super Size: 0xA8
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_SceneAction_TransformLightRig_C : public WSDK::USceneAction_Blueprint
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        UBoolProvider* RigVisible{}; // 0xB0

        // Functions.
        void IsRigVisible(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:IsRigVisible", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        void GetActorListRecursive(AActor* Actor, TArray<AActor*>& ActorList, TArray<AActor*>& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:GetActorListRecursive", 40)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorList, TArray<AActor*>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, TArray<AActor*>, 0x18)
        }
        void HideLightRig(bool HideActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:HideLightRig", 1)
            UE_COPY_PROPERTY_CUSTOM(HideActor, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HasPostActorTick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:HasPostActorTick", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasNormalTick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:HasNormalTick", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetSortOrderPostActorTick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:GetSortOrderPostActorTick", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSortOrder()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:GetSortOrder", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void OnEnterInterval(float Time, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:OnEnterInterval", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnExitInterval(float Time, bool cancelled, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:OnExitInterval", 6)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(cancelled, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void OnSetTimeInsideInterval(float Time, float LocalTime, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:OnSetTimeInsideInterval", 9)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocalTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCreate(UObject* ActionState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:OnCreate", 8)
            UE_COPY_PROPERTY_CUSTOM(ActionState, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SceneAction_TransformLightRig(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/BP_SceneAction_TransformLightRig.BP_SceneAction_TransformLightRig_C:ExecuteUbergraph_BP_SceneAction_TransformLightRig", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
