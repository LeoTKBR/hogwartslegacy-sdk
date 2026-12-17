#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraInputMappings.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackActorBehaviorTreePair.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UBehaviorTree;
    class UCameraStack;
    class UCameraStackBehavior;
    class UCameraStackBehaviorCore;
    class UCameraStackCineComponent;
    class UCameraStackInput;
    class UCameraStackTarget;
    class UInputComponent;
    class UObject;

    // Super Size: 0x248
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraStackActor : public WSDK::AActor
    {
    public:
        // Properties.
        UCameraStackCineComponent* CameraComponent{}; // 0x248
        FCameraStackData DefaultData{}; // 0x250
        UCameraStackTarget* Target{}; // 0x268
        TArray<UBehaviorTree*> BehaviorTrees{}; // 0x270
        bool bDestroyIfSpawnedOnEndViewTarget{}; // 0x280
        uint8 padding_1[0x3]{}; // 0x281
        int32 InputPriorityOverride{}; // 0x284
        bool bOverrideInputMappings{}; // 0x288
        uint8 padding_2[0x3]{}; // 0x289
        FCameraInputMappings InputMappingsOverride{}; // 0x28C
        bool bUnbindInputOnEndViewTarget{}; // 0x324
        uint8 padding_3[0x1B]{}; // 0x325
        UCameraStack* BehaviorStack{}; // 0x340
        UCameraStackInput* Input{}; // 0x348
        uint8 padding_4[0xA0]{}; // 0x350
        UInputComponent* CameraInputComponent{}; // 0x3F0
        TArray<FCameraStackActorBehaviorTreePair> BehaviorTreePairs{}; // 0x3F8

        // Functions.
        void SetNamedSecondaryTargetActor(FName InName, AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:SetNamedSecondaryTargetActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCameraContext(FName InContextName, bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:SetCameraContext", 9)
            UE_COPY_PROPERTY_CUSTOM(InContextName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetRotationToTarget(float InBlendDuration, FRotator& InDesiredDelta, bool bInResetYaw, bool bInResetPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:ResetRotationToTarget", 18)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInResetYaw, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bInResetPitch, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDesiredDelta, FRotator, 0x4)
        }
        bool IsCameraContextSet(FName InContextName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:IsCameraContextSet", 9)
            UE_COPY_PROPERTY_CUSTOM(InContextName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FTransform GetUnblendedCameraViewTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetUnblendedCameraViewTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        UCameraStackTarget* GetTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackTarget*, 0x0)
        }
        AActor* GetNamedSecondaryTargetActor(FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetNamedSecondaryTargetActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        UCameraStackInput* GetInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetInput", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackInput*, 0x0)
        }
        FFloatRange GetFieldOfViewRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetFieldOfViewRange", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFloatRange, 0x0)
        }
        FTransform GetCameraViewTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetCameraViewTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        UCameraStack* GetBehaviors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetBehaviors", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStack*, 0x0)
        }
        FRotator GetArmRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:GetArmRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        void ForceSetArmRotationTowardsLocation(FVector InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:ForceSetArmRotationTowardsLocation", 12)
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceSetArmRotation(FRotator InRotation, bool bUseDefaultPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:ForceSetArmRotation", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bUseDefaultPitch, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void ForceCameraReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:ForceCameraReset", 0)
            UE_CALL_FUNCTION()
        }
        UCameraStackBehavior* CreateNonCoreBehavior(TSubclassOf<UCameraStackBehavior> BehaviorClass, UObject* Template)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:CreateNonCoreBehavior", 24)
            UE_COPY_PROPERTY_CUSTOM(BehaviorClass, TSubclassOf<UCameraStackBehavior>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Template, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehavior*, 0x10)
        }
        UCameraStackBehaviorCore* CreateCoreBehavior(TSubclassOf<UCameraStackBehaviorCore> BehaviorClass, UObject* Template)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:CreateCoreBehavior", 24)
            UE_COPY_PROPERTY_CUSTOM(BehaviorClass, TSubclassOf<UCameraStackBehaviorCore>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Template, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehaviorCore*, 0x10)
        }
        void ClearCameraContext(FName InContextName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackActor:ClearCameraContext", 8)
            UE_COPY_PROPERTY_CUSTOM(InContextName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
