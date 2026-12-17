#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskRealm.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbilityContext;
    class UAblCustomTaskScratchPad;

    // Super Size: 0x70
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCustomTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.

        // Functions.
        void OnTaskTickBP(UAblAbilityContext* Context, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:OnTaskTickBP", 12)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnTaskStartBP(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:OnTaskStartBP", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTaskEndBP(UAblAbilityContext* Context, TEnumAsByte<EAblAbilityTaskResult> Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:OnTaskEndBP", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EAblAbilityTaskResult>, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsSingleFrameBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:IsSingleFrameBP", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDoneBP(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:IsDoneBP", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        EAblAbilityTaskRealm GetTaskRealmBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetTaskRealmBP", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAblAbilityTaskRealm, 0x0)
        }
        FText GetTaskNameBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetTaskNameBP", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        FText GetTaskDescriptionBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetTaskDescriptionBP", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        FLinearColor GetTaskColorBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetTaskColorBP", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        FText GetTaskCategoryBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetTaskCategoryBP", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        UAblCustomTaskScratchPad* GetScratchPad(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetScratchPad", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblCustomTaskScratchPad*, 0x8)
        }
        FText GetDescriptiveTaskNameBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetDescriptiveTaskNameBP", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void GetActorsForTaskBP(UAblAbilityContext* Context, TArray<AActor*>& OutActorArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:GetActorsForTaskBP", 24)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActorArray, TArray<AActor*>, 0x8)
        }
        UAblCustomTaskScratchPad* CreateScratchPadBP(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblCustomTask:CreateScratchPadBP", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblCustomTaskScratchPad*, 0x8)
        }
    };


}
