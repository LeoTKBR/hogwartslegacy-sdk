#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIPerceptionComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAISense;

    // Super Size: 0x1B0
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API UCognitionComponent : public WSDK::UAIPerceptionComponent
    {
    public:
        // Properties.
        float TimeOutCameraStickMoved{}; // 0x1B0
        uint8 padding_1[0x4]{}; // 0x1B4
        FMulticastScriptDelegate TargetSightedDelegate{}; // 0x1B8
        FMulticastScriptDelegate TargetChangedDelegate{}; // 0x1C8
        FMulticastScriptDelegate TargetLostDelegate{}; // 0x1D8
        FMulticastScriptDelegate CameraStickLastMovedDelegate{}; // 0x1E8
        FMulticastScriptDelegate CameraStickTimerExpiredDelegate{}; // 0x1F8
        uint8 padding_2[0x40]{}; // 0x208

        // Functions.
        void TimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:TimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void SetRightStickMoving(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:SetRightStickMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMovementFocusDirection(FVector& WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:SetMovementFocusDirection", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldDirection, FVector, 0x0)
        }
        void SetLeftStickMoving(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:SetLeftStickMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsLocked(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:SetIsLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCameraLastMovedStick(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:SetCameraLastMovedStick", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsRightStickMoving()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:IsRightStickMoving", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:IsLocked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLeftStickMoving()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:IsLeftStickMoving", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCameraLastMovedStick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:IsCameraLastMovedStick", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetMovementFocusDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:GetMovementFocusDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector2D GetCameraFlickDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:GetCameraFlickDirection", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        AActor* GetBestTarget(TSubclassOf<UAISense> SenseImplementation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:GetBestTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(SenseImplementation, TSubclassOf<UAISense>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void DEBUG_CycleDebug()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:DEBUG_CycleDebug", 0)
            UE_CALL_FUNCTION()
        }
        void DEBUG_ByIndex(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Cognition.CognitionComponent:DEBUG_ByIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
