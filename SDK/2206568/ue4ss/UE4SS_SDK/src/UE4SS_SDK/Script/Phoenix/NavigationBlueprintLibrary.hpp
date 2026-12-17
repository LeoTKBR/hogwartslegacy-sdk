#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavigationBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UpdateNavigationObstacles(AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationBlueprintLibrary:UpdateNavigationObstacles", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NavigationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool TraceWater(UObject* WorldContextObject, FVector& TraceStart, FVector& TraceEnd, float Radius, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, bool bIgnoreSelf, FHitResult& OutHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationBlueprintLibrary:TraceWater", 197)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NavigationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceStart, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(TraceEnd, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x3C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC4)
        }
        static void SwitchDynamicNavigation(AActor* TargetActor, bool bBlock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationBlueprintLibrary:SwitchDynamicNavigation", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NavigationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bBlock, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetObjectStateInfoObstacleComponentActive(AActor* TargetActor, bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationBlueprintLibrary:SetObjectStateInfoObstacleComponentActive", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NavigationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCanEverAffectNavigation(UActorComponent* ActorComponent, bool bCanAffectNavigation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationBlueprintLibrary:SetCanEverAffectNavigation", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NavigationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ActorComponent, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCanAffectNavigation, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RefreshObjectStateInfoActorObstacles(AActor* TargetActor, bool bForceDynamicSpawnedFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NavigationBlueprintLibrary:RefreshObjectStateInfoActorObstacles", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NavigationBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceDynamicSpawnedFlag, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
