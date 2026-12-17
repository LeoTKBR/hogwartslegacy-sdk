#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACameraStackActor;
    class ACameraStackManager;
    class UCameraStackSettings;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackStatics : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static ACameraStackActor* SpawnCameraStackActorForTarget(AActor* InTargetActor, UCameraStackSettings* InStackSettings, TSubclassOf<ACameraStackActor> InCameraActorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:SpawnCameraStackActorForTarget", 32)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStackSettings, UCameraStackSettings*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InCameraActorClass, TSubclassOf<ACameraStackActor>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackActor*, 0x18)
        }
        static void SetPlayerCameraNamedTargetActor(UObject* WorldContextObject, FName InTargetName, AActor* InTargetActor, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:SetPlayerCameraNamedTargetActor", 28)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlayerCameraContext(UObject* WorldContextObject, FName InContextName, bool bSet, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:SetPlayerCameraContext", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InContextName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetPlayerCameraRotation(UObject* WorldContextObject, int32 PlayerIndex, float ResetDuration, FRotator& DesiredDelta, bool bResetYaw, bool bResetPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:ResetPlayerCameraRotation", 30)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ResetDuration, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bResetYaw, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bResetPitch, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DesiredDelta, FRotator, 0x10)
        }
        static FTransform GetPlayerViewTransform(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:GetPlayerViewTransform", 64)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static FTransform GetPlayerCameraTransform(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:GetPlayerCameraTransform", 64)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static ACameraStackManager* GetPlayerCameraStackManager(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:GetPlayerCameraStackManager", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackManager*, 0x10)
        }
        static FRotator GetPlayerCameraArmRotation(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:GetPlayerCameraArmRotation", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        static ACameraStackActor* GetCameraStackActorForTarget(AActor* InTargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:GetCameraStackActorForTarget", 16)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackActor*, 0x8)
        }
        static void ForceSetPlayerCameraArmRotationTowardsLocation(UObject* WorldContextObject, int32 PlayerIndex, FVector InTargetLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:ForceSetPlayerCameraArmRotationTowardsLocation", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_COPY_VECTOR(InTargetLocation, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ForceSetPlayerCameraArmRotation(UObject* WorldContextObject, int32 PlayerIndex, FRotator InRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:ForceSetPlayerCameraArmRotation", 24)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ForcePlayerCameraReset(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:ForcePlayerCameraReset", 12)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FilterCurrentPlayerCameraInput(UObject* WorldContextObject, int32 PlayerIndex, float InDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:FilterCurrentPlayerCameraInput", 16)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearPlayerCameraContext(UObject* WorldContextObject, FName InContextName, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:ClearPlayerCameraContext", 20)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InContextName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool CheckForCameraCutOnTeleport(AActor* InTeleportingActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackStatics:CheckForCameraCutOnTeleport", 9)
            UE_SET_STATIC_SELF("/Script/CameraStack.Default__CameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(InTeleportingActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
