#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACameraStackActor;
    class APlayerController;
    class UCameraStackSettings;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraStackTransitionController : public WSDK::AActor
    {
    public:
        // Properties.
        UCameraStackSettings* StackSettings{}; // 0x248
        TSubclassOf<ACameraStackActor> CameraActorClass{}; // 0x250
        bool bConstrainAspectRatio{}; // 0x258
        bool bRelativeToArmRotation{}; // 0x259
        uint8 padding_1[0x6]{}; // 0x25A
        ACameraStackActor* CameraStackActor{}; // 0x260
        uint8 padding_2[0x18]{}; // 0x268

        // Functions.
        void TransitionToCameraAndTargetLocation(AActor* InCameraActor, FVector InTargetLocation, float InTransitionDuration, float InDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackTransitionController:TransitionToCameraAndTargetLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(InCameraActor, AActor*, 0x0)
            UE_COPY_VECTOR(InTargetLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTransitionDuration, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InDelay, float, 0x18)
            UE_CALL_FUNCTION()
        }
        void TransitionToCameraAndTargetActor(AActor* InCameraActor, AActor* InTargetLocationActor, float InTransitionDuration, float InDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackTransitionController:TransitionToCameraAndTargetActor", 24)
            UE_COPY_PROPERTY_CUSTOM(InCameraActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetLocationActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTransitionDuration, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InDelay, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void TransitionToCamera(AActor* InCameraActor, float InTransitionDuration, float InDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackTransitionController:TransitionToCamera", 16)
            UE_COPY_PROPERTY_CUSTOM(InCameraActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTransitionDuration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDelay, float, 0xC)
            UE_CALL_FUNCTION()
        }
        APlayerController* GetPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackTransitionController:GetPlayerController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x0)
        }
    };


}
