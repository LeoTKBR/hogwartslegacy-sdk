#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SkinFX/ActorTracker.hpp>
#include <UE4SS_SDK/Script/SkinFX/BoneTracker.hpp>
#include <UE4SS_SDK/Script/SkinFX/LocatorTracker.hpp>
#include <UE4SS_SDK/Script/SkinFX/RefPoseTracker.hpp>
#include <UE4SS_SDK/Script/SkinFX/SocketTracker.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocatorTrackerLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void MakeSocketTracker(AActor* Actor, FName SocketName, FSocketTracker& Tracker, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:MakeSocketTracker", 49)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FSocketTracker, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x30)
        }
        static void MakeRefPoseTracker(AActor* Actor, FName BoneName, FRefPoseTracker& Tracker, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:MakeRefPoseTracker", 97)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FRefPoseTracker, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x60)
        }
        static void MakeComponentTracker(USceneComponent* Component, FLocatorTracker& Tracker, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:MakeComponentTracker", 17)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, USceneComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FLocatorTracker, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x10)
        }
        static void MakeBoneTracker(AActor* Actor, FName BoneName, FBoneTracker& Tracker, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:MakeBoneTracker", 57)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FBoneTracker, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x38)
        }
        static void MakeActorTracker(AActor* Actor, FActorTracker& Tracker, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:MakeActorTracker", 25)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FActorTracker, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x18)
        }
        static void GetRefPoseTransform(AActor* Actor, FName BoneName, FTransform& Transform, bool& bValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:GetRefPoseTransform", 65)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x40)
        }
        static void GetLocatorTrackerVelocity(FLocatorTracker& Tracker, FVector& Velocity, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:GetLocatorTrackerVelocity", 21)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FLocatorTracker, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Velocity, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x14)
        }
        static void GetLocatorTrackerValid(FLocatorTracker& Tracker, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:GetLocatorTrackerValid", 9)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FLocatorTracker, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x8)
        }
        static void GetLocatorTrackerTransform(FLocatorTracker& Tracker, FTransform& Transform, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:GetLocatorTrackerTransform", 65)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FLocatorTracker, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x40)
        }
        static void GetLocatorTrackerSceneComponent(FLocatorTracker& Tracker, USceneComponent*& SceneComponent, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:GetLocatorTrackerSceneComponent", 17)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FLocatorTracker, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x10)
        }
        static void GetLocatorTrackerActor(FLocatorTracker& Tracker, AActor*& Actor, bool& bTrackerValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SkinFX.LocatorTrackerLibrary:GetLocatorTrackerActor", 17)
            UE_SET_STATIC_SELF("/Script/SkinFX.Default__LocatorTrackerLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tracker, FLocatorTracker, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bTrackerValid, bool, 0x10)
        }
    };


}
