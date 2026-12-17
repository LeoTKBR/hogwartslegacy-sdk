#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackStatics.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackLookAtStrength.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACameraStackLookAtTargetActor;
    class UCameraShakeBase;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixCameraStackStatics : public WSDK::UCameraStackStatics
    {
    public:
        // Properties.

        // Functions.
        static ACameraStackLookAtTargetActor* SpawnCameraLookAtTargetActor(UObject* WorldContextObject, FVector WorldLocation, ECameraStackLookAtStrength LookAtStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:SpawnCameraLookAtTargetActor", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(WorldLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LookAtStrength, ECameraStackLookAtStrength, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackLookAtTargetActor*, 0x18)
        }
        static void SetPlayerCameraLookAtLocationForDuration(UObject* WorldContextObject, FVector LookAtLocation, float Duration, ECameraStackLookAtStrength LookAtStrength, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:SetPlayerCameraLookAtLocationForDuration", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(LookAtLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(LookAtStrength, ECameraStackLookAtStrength, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlayerCameraLookAtLocation(UObject* WorldContextObject, FVector LookAtLocation, ECameraStackLookAtStrength LookAtStrength, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:SetPlayerCameraLookAtLocation", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(LookAtLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LookAtStrength, ECameraStackLookAtStrength, 0x14)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlayerCameraLookAtActorForDuration(UObject* WorldContextObject, AActor* LookAtActor, float Duration, ECameraStackLookAtStrength LookAtStrength, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:SetPlayerCameraLookAtActorForDuration", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LookAtStrength, ECameraStackLookAtStrength, 0x14)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPlayerCameraLookAtActor(UObject* WorldContextObject, AActor* LookAtActor, ECameraStackLookAtStrength LookAtStrength, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:SetPlayerCameraLookAtActor", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LookAtStrength, ECameraStackLookAtStrength, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReleasePlayerCameraLookAt(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:ReleasePlayerCameraLookAt", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayWorldCameraShakeScale(UObject* WorldContextObject, TSubclassOf<UCameraShakeBase> Shake, FVector epicenter, float InnerRadius, float OuterRadius, float Falloff, float InScale, bool bOrientShakeTowardsEpicenter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:PlayWorldCameraShakeScale", 45)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Shake, TSubclassOf<UCameraShakeBase>, 0x8)
            UE_COPY_VECTOR(epicenter, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InnerRadius, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(OuterRadius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Falloff, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bOrientShakeTowardsEpicenter, bool, 0x2C)
            UE_CALL_STATIC_FUNCTION()
        }
        static ACameraStackLookAtTargetActor* GetLookAtTargetActorWithStrength(UObject* WorldContextObject, ECameraStackLookAtStrength LookAtStrength, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:GetLookAtTargetActorWithStrength", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LookAtStrength, ECameraStackLookAtStrength, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackLookAtTargetActor*, 0x10)
        }
        static ACameraStackLookAtTargetActor* GetHighestPriorityLookAtTargetActor(UObject* WorldContextObject, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackStatics:GetHighestPriorityLookAtTargetActor", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixCameraStackStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackLookAtTargetActor*, 0x10)
        }
    };


}
