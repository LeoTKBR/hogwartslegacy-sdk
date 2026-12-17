#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x2C0
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimSingleNodeInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        UAnimationAsset* CurrentAsset{}; // 0x2B8
        FScriptDelegate PostEvaluateAnimEvent{}; // 0x2C0

        // Functions.
        void StopAnim()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:StopAnim", 0)
            UE_CALL_FUNCTION()
        }
        void SetReverse(bool bInReverse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetReverse", 1)
            UE_COPY_PROPERTY_CUSTOM(bInReverse, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPreviewCurveOverride(FName& PoseName, float Value, bool bRemoveIfZero)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetPreviewCurveOverride", 13)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bRemoveIfZero, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PoseName, FName, 0x0)
        }
        void SetPositionWithPreviousTime(float InPosition, float InPreviousTime, bool bFireNotifies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetPositionWithPreviousTime", 9)
            UE_COPY_PROPERTY_CUSTOM(InPosition, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPreviousTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bFireNotifies, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPosition(float InPosition, bool bFireNotifies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetPosition", 5)
            UE_COPY_PROPERTY_CUSTOM(InPosition, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFireNotifies, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPlayRate(float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetPlayRate", 4)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaying(bool bIsPlaying)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetPlaying", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsPlaying, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLooping(bool bIsLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetLooping", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsLooping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlendSpaceInput(FVector& InBlendInput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetBlendSpaceInput", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBlendInput, FVector, 0x0)
        }
        void SetAnimationAsset(UAnimationAsset* NewAsset, bool bIsLooping, float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:SetAnimationAsset", 16)
            UE_COPY_PROPERTY_CUSTOM(NewAsset, UAnimationAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsLooping, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void PlayAnim(bool bIsLooping, float InPlayRate, float InStartPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:PlayAnim", 12)
            UE_COPY_PROPERTY_CUSTOM(bIsLooping, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InStartPosition, float, 0x8)
            UE_CALL_FUNCTION()
        }
        float GetLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:GetLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UAnimationAsset* GetAnimationAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimSingleNodeInstance:GetAnimationAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimationAsset*, 0x0)
        }
    };


}
