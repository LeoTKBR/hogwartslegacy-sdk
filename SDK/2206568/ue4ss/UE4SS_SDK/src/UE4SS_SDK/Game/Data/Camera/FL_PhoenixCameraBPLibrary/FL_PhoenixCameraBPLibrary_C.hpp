#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class AActor;
    class UCameraStackBehavior;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFL_PhoenixCameraBPLibrary_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void CameraSmoothOutDetachPop(AActor* TargetActor, float Duration, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.FL_PhoenixCameraBPLibrary_C:CameraSmoothOutDetachPop", 24)
            UE_SET_STATIC_SELF("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.Default__FL_PhoenixCameraBPLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CameraSmoothOutTeleport(AActor* TargetActor, float Duration, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.FL_PhoenixCameraBPLibrary_C:CameraSmoothOutTeleport", 24)
            UE_SET_STATIC_SELF("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.Default__FL_PhoenixCameraBPLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CameraRemoveBehavior(AActor* TargetActor, UCameraStackBehavior* Behavior, float BlendOutDuration, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.FL_PhoenixCameraBPLibrary_C:CameraRemoveBehavior", 32)
            UE_SET_STATIC_SELF("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.Default__FL_PhoenixCameraBPLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Behavior, UCameraStackBehavior*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlendOutDuration, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CameraMoveToFutureTeleportLocation(AActor* TargetActor, FVector TargetWorldLocation, float TimeUntilTeleport, UObject* __WorldContext, UCameraStackBehavior*& Behavior)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.FL_PhoenixCameraBPLibrary_C:CameraMoveToFutureTeleportLocation", 40)
            UE_SET_STATIC_SELF("/Game/Data/Camera/FL_PhoenixCameraBPLibrary.Default__FL_PhoenixCameraBPLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_VECTOR(TargetWorldLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TimeUntilTeleport, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Behavior, UCameraStackBehavior*, 0x20)
        }
    };


}
