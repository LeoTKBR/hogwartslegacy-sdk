#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ACameraStackActor;
    class UCameraStack;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehavior : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TWeakObjectPtr<UCameraStack> CurrentList{}; // 0x28
        uint8 padding_1[0x14]{}; // 0x30
        int32 DisableCounter{}; // 0x44
        bool bPaused{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
        void SetPaused(bool bInPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:SetPaused", 1)
            UE_COPY_PROPERTY_CUSTOM(bInPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDisabled(bool bInDisabled, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:SetDisabled", 2)
            UE_COPY_PROPERTY_CUSTOM(bInDisabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool IsPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:IsPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:IsDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:IsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetSecondsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:GetSecondsActive", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetPreviousValues(FCameraData& OutData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:GetPreviousValues", 177)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutData, FCameraData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xB0)
        }
        ACameraStackActor* GetOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:GetOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackActor*, 0x0)
        }
        UCameraStack* GetBehaviorList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:GetBehaviorList", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStack*, 0x0)
        }
        bool GetAllPreviousValues(FCameraData& OutData, bool bInUseUnblendedStackValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehavior:GetAllPreviousValues", 178)
            UE_COPY_PROPERTY_CUSTOM(bInUseUnblendedStackValues, bool, 0xB0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutData, FCameraData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xB1)
        }
    };


}
