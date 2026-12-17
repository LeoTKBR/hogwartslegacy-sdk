#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Plane.hpp>
#include <UE4SS_SDK/Script/CoreUObject/PrimaryAssetId.hpp>
#include <UE4SS_SDK/Script/CoreUObject/PrimaryAssetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/CollisionProfileName.hpp>
#include <UE4SS_SDK/Script/Engine/DebugFloatHistory.hpp>
#include <UE4SS_SDK/Script/Engine/EDrawDebugTrace.hpp>
#include <UE4SS_SDK/Script/Engine/EMoveComponentAction.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/EQuitPreference.hpp>
#include <UE4SS_SDK/Script/Engine/ETraceTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/GenericStruct.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Engine/UserActivity.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/FieldPath.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACameraActor;
    class APlayerController;
    class UInterface;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class UTexture2D;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetSystemLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UnregisterForRemoteNotifications()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:UnregisterForRemoteNotifications", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnloadPrimaryAssetList(TArray<FPrimaryAssetId>& PrimaryAssetIdList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:UnloadPrimaryAssetList", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PrimaryAssetIdList, TArray<FPrimaryAssetId>, 0x0)
        }
        static void UnloadPrimaryAsset(FPrimaryAssetId PrimaryAssetId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:UnloadPrimaryAsset", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TransactObject(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:TransactObject", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StackTrace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:StackTrace", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SphereTraceSingleForObjects(UObject* WorldContextObject, FVector Start, FVector End, float Radius, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereTraceSingleForObjects", 261)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xDC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xE0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xE0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xE0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xE0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xF0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xF0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xF0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xF0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x100)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x54)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x104)
        }
        static bool SphereTraceSingleByProfile(UObject* WorldContextObject, FVector Start, FVector End, float Radius, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereTraceSingleByProfile", 245)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xCC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xD0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xD0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xD0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xD0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xE0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xE0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xE0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xE0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xF0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x44)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xF4)
        }
        static bool SphereTraceSingle(UObject* WorldContextObject, FVector Start, FVector End, float Radius, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereTraceSingle", 237)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x25)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xC4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xC8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xC8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xC8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xC8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xD8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xD8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xD8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xD8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xE8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x3C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xEC)
        }
        static bool SphereTraceMultiForObjects(UObject* WorldContextObject, FVector Start, FVector End, float Radius, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereTraceMultiForObjects", 145)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x6C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x6C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x6C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x6C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x7C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x7C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x7C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x7C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x8C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x58)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        static bool SphereTraceMultiByProfile(UObject* WorldContextObject, FVector Start, FVector End, float Radius, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereTraceMultiByProfile", 129)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x5C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x5C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x5C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x5C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x6C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x6C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x6C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x6C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x7C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x80)
        }
        static bool SphereTraceMulti(UObject* WorldContextObject, FVector Start, FVector End, float Radius, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereTraceMulti", 121)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x25)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x54, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x54, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x54, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x54, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x64, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x64, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x64, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x64, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x78)
        }
        static bool SphereOverlapComponents(UObject* WorldContextObject, FVector SpherePos, float SphereRadius, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ComponentClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<UPrimitiveComponent*>& OutComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereOverlapComponents", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(SpherePos, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SphereRadius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ComponentClassFilter, UClass*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutComponents, TArray<UPrimitiveComponent*>, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool SphereOverlapActors(UObject* WorldContextObject, FVector SpherePos, float SphereRadius, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ActorClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SphereOverlapActors", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(SpherePos, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SphereRadius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ActorClassFilter, UClass*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static void SnapshotObject(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SnapshotObject", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ShowPlatformSpecificLeaderboardScreen(FString& CategoryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ShowPlatformSpecificLeaderboardScreen", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ShowPlatformSpecificAchievementsScreen(APlayerController* SpecificPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ShowPlatformSpecificAchievementsScreen", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(SpecificPlayer, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ShowInterstitialAd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ShowInterstitialAd", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ShowAdBanner(int32 AdIdIndex, bool bShowOnBottomOfScreen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ShowAdBanner", 5)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(AdIdIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bShowOnBottomOfScreen, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetWindowTitle(FText& Title)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetWindowTitle", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Title, FText, 0x0)
        }
        static void SetVolumeButtonsHandledBySystem(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetVolumeButtonsHandledBySystem", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetVectorPropertyByName(UObject* Object, FName PropertyName, FVector& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetVectorPropertyByName", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x10)
        }
        static void SetUserActivity(FUserActivity& UserActivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetUserActivity", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UserActivity, FUserActivity, 0x0)
        }
        static void SetTransformPropertyByName(UObject* Object, FName PropertyName, FTransform& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetTransformPropertyByName", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FTransform, 0x10)
        }
        static void SetTextPropertyByName(UObject* Object, FName PropertyName, FText& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetTextPropertyByName", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FText, 0x10)
        }
        static void SetSuppressViewportTransitionMessage(UObject* WorldContextObject, bool bState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetSuppressViewportTransitionMessage", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bState, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStructurePropertyByName(UObject* Object, FName PropertyName, FGenericStruct& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetStructurePropertyByName", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FGenericStruct, 0x10)
        }
        static void SetStringPropertyByName(UObject* Object, FName PropertyName, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetStringPropertyByName", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSoftObjectPropertyByName(UObject* Object, FName PropertyName, TSoftObjectPtr<UObject>& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetSoftObjectPropertyByName", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, TSoftObjectPtr<UObject>, 0x10)
        }
        static void SetSoftClassPropertyByName(UObject* Object, FName PropertyName, TSoftClassPtr<UObject>& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetSoftClassPropertyByName", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, TSoftClassPtr<UObject>, 0x10)
        }
        static void SetRotatorPropertyByName(UObject* Object, FName PropertyName, FRotator& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetRotatorPropertyByName", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FRotator, 0x10)
        }
        static void SetObjectPropertyByName(UObject* Object, FName PropertyName, UObject* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetObjectPropertyByName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetNamePropertyByName(UObject* Object, FName PropertyName, FName& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetNamePropertyByName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FName, 0x10)
        }
        static void SetLinearColorPropertyByName(UObject* Object, FName PropertyName, FLinearColor& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetLinearColorPropertyByName", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FLinearColor, 0x10)
        }
        static void SetIntPropertyByName(UObject* Object, FName PropertyName, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetIntPropertyByName", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetInterfacePropertyByName(UObject* Object, FName PropertyName, FScriptInterface& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetInterfacePropertyByName", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FScriptInterface, 0x10)
        }
        static void SetInt64PropertyByName(UObject* Object, FName PropertyName, int64 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetInt64PropertyByName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, int64, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGamepadsBlockDeviceFeedback(bool bBlock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetGamepadsBlockDeviceFeedback", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(bBlock, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetFloatPropertyByName(UObject* Object, FName PropertyName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetFloatPropertyByName", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetFieldPathPropertyByName(UObject* Object, FName PropertyName, TFieldPath<FField>& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetFieldPathPropertyByName", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, TFieldPath<FField>, 0x10)
        }
        static void SetColorPropertyByName(UObject* Object, FName PropertyName, FColor& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetColorPropertyByName", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FColor, 0x10)
        }
        static void SetCollisionProfileNameProperty(UObject* Object, FName PropertyName, FCollisionProfileName& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetCollisionProfileNameProperty", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FCollisionProfileName, 0x10)
        }
        static void SetClassPropertyByName(UObject* Object, FName PropertyName, UClass* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetClassPropertyByName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, UClass*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBytePropertyByName(UObject* Object, FName PropertyName, uint8 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetBytePropertyByName", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, uint8, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBoolPropertyByName(UObject* Object, FName PropertyName, bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:SetBoolPropertyByName", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RetriggerableDelay(UObject* WorldContextObject, float Duration, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:RetriggerableDelay", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetGamepadAssignmentToController(int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ResetGamepadAssignmentToController", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetGamepadAssignments()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ResetGamepadAssignments", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void RegisterForRemoteNotifications()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:RegisterForRemoteNotifications", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void QuitGame(UObject* WorldContextObject, APlayerController* SpecificPlayer, TEnumAsByte<EQuitPreference::Type> QuitPreference, bool bIgnorePlatformRestrictions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:QuitGame", 18)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpecificPlayer, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(QuitPreference, TEnumAsByte<EQuitPreference::Type>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIgnorePlatformRestrictions, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrintWarning(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:PrintWarning", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrintText(UObject* WorldContextObject, FText InText, bool bPrintToScreen, bool bPrintToLog, FLinearColor TextColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:PrintText", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bPrintToScreen, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bPrintToLog, bool, 0x21)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.R, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.G, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.b, 0x24, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.A, 0x24, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x34)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrintString(UObject* WorldContextObject, FString& inString, bool bPrintToScreen, bool bPrintToLog, FLinearColor TextColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:PrintString", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bPrintToScreen, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bPrintToLog, bool, 0x19)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.R, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.G, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.b, 0x1C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.A, 0x1C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool ParseParamValue(FString& inString, FString& InParam, FString& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ParseParamValue", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InParam, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FString, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool ParseParam(FString& inString, FString& InParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ParseParam", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InParam, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static void ParseCommandLine(FString& InCmdLine, TArray<FString>& OutTokens, TArray<FString>& OutSwitches, TMap<FString, FString>& OutParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ParseCommandLine", 128)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(InCmdLine, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTokens, TArray<FString>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSwitches, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutParams, UE_WITH_OUTER(TMap, FString, FString), 0x30)
        }
        void OnAssetLoaded__DelegateSignature(UObject* Loaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:OnAssetLoaded__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAssetClassLoaded__DelegateSignature(UClass* Loaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:OnAssetClassLoaded__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool NotEqual_SoftObjectReference(TSoftObjectPtr<UObject>& A, TSoftObjectPtr<UObject>& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:NotEqual_SoftObjectReference", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSoftObjectPtr<UObject>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, TSoftObjectPtr<UObject>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool NotEqual_SoftClassReference(TSoftClassPtr<UObject>& A, TSoftClassPtr<UObject>& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:NotEqual_SoftClassReference", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSoftClassPtr<UObject>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, TSoftClassPtr<UObject>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool NotEqual_PrimaryAssetType(FPrimaryAssetType A, FPrimaryAssetType b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:NotEqual_PrimaryAssetType", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, b.Name, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool NotEqual_PrimaryAssetId(FPrimaryAssetId A, FPrimaryAssetId b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:NotEqual_PrimaryAssetId", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, A.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.PrimaryAssetName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, b.PrimaryAssetType, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, b.PrimaryAssetName, 0x10, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FString NormalizeFilename(FString& InFilename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:NormalizeFilename", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(InFilename, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static void MoveComponentTo(USceneComponent* Component, FVector TargetRelativeLocation, FRotator TargetRelativeRotation, bool bEaseOut, bool bEaseIn, float OverTime, bool bForceShortestRotationPath, TEnumAsByte<EMoveComponentAction::Type> MoveAction, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MoveComponentTo", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, USceneComponent*, 0x0)
            UE_COPY_VECTOR(TargetRelativeLocation, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetRelativeRotation.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetRelativeRotation.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetRelativeRotation.Roll, 0x14, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEaseOut, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bEaseIn, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(OverTime, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bForceShortestRotationPath, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(MoveAction, TEnumAsByte<EMoveComponentAction::Type>, 0x29)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x30, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static FSoftObjectPath MakeSoftObjectPath(FString& PathString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeSoftObjectPath", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(PathString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSoftObjectPath, 0x10)
        }
        static FSoftClassPath MakeSoftClassPath(FString& PathString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeSoftClassPath", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(PathString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSoftClassPath, 0x10)
        }
        static FText MakeLiteralText(FText Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeLiteralText", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, FText, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static FString MakeLiteralString(FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeLiteralString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FName MakeLiteralName(FName Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeLiteralName", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static int32 MakeLiteralInt(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeLiteralInt", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static float MakeLiteralFloat(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeLiteralFloat", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        static uint8 MakeLiteralByte(uint8 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeLiteralByte", 2)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, uint8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x1)
        }
        static bool MakeLiteralBool(bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:MakeLiteralBool", 2)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void LoadInterstitialAd(int32 AdIdIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LoadInterstitialAd", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(AdIdIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static UClass* LoadClassAsset_Blocking(TSoftClassPtr<UObject> AssetClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LoadClassAsset_Blocking", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(AssetClass, TSoftClassPtr<UObject>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x28)
        }
        static void LoadAssetClass(UObject* WorldContextObject, TSoftClassPtr<UObject> AssetClass, FScriptDelegate OnLoaded, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LoadAssetClass", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AssetClass, TSoftClassPtr<UObject>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OnLoaded, FScriptDelegate, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x40, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x40, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x40, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static UObject* LoadAsset_Blocking(TSoftObjectPtr<UObject> Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LoadAsset_Blocking", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Asset, TSoftObjectPtr<UObject>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x28)
        }
        static void LoadAsset(UObject* WorldContextObject, TSoftObjectPtr<UObject> Asset, FScriptDelegate OnLoaded, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LoadAsset", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Asset, TSoftObjectPtr<UObject>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OnLoaded, FScriptDelegate, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x40, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x40, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x40, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool LineTraceSingleForObjects(UObject* WorldContextObject, FVector Start, FVector End, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LineTraceSingleForObjects", 253)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xD4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xD8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xD8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xD8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xD8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xE8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xE8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xE8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xE8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xF8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x4C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xFC)
        }
        static bool LineTraceSingleByProfile(UObject* WorldContextObject, FVector Start, FVector End, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LineTraceSingleByProfile", 245)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xCC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xD0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xD0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xD0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xD0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xE0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xE0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xE0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xE0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xF0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x44)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xF4)
        }
        static bool LineTraceSingle(UObject* WorldContextObject, FVector Start, FVector End, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LineTraceSingle", 237)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xC4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xC8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xC8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xC8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xC8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xD8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xD8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xD8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xD8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xE8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x3C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xEC)
        }
        static bool LineTraceMultiForObjects(UObject* WorldContextObject, FVector Start, FVector End, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LineTraceMultiForObjects", 137)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x64, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x64, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x64, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x64, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x74, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x74, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x74, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x74, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x84)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        static bool LineTraceMultiByProfile(UObject* WorldContextObject, FVector Start, FVector End, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LineTraceMultiByProfile", 129)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x5C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x5C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x5C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x5C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x6C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x6C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x6C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x6C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x7C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x80)
        }
        static bool LineTraceMulti(UObject* WorldContextObject, FVector Start, FVector End, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LineTraceMulti", 121)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x54, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x54, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x54, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x54, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x64, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x64, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x64, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x64, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x74)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x78)
        }
        static void LaunchURLForPredeterminedContent(FString& URL, FString& domain)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LaunchURLForPredeterminedContent", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(domain, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LaunchURL(FString& URL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:LaunchURL", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_UnPauseTimerHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_UnPauseTimerHandle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_UnPauseTimerDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_UnPauseTimerDelegate", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_UnPauseTimer(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_UnPauseTimer", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool K2_TimerExistsHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_TimerExistsHandle", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool K2_TimerExistsDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_TimerExistsDelegate", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool K2_TimerExists(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_TimerExists", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static FTimerHandle K2_SetTimerDelegate(FScriptDelegate Delegate, float Time, bool bLooping, float InitialStartDelay, float InitialStartDelayVariance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_SetTimerDelegate", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bLooping, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InitialStartDelay, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InitialStartDelayVariance, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimerHandle, 0x20)
        }
        static FTimerHandle K2_SetTimer(UObject* Object, FString& FunctionName, float Time, bool bLooping, float InitialStartDelay, float InitialStartDelayVariance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_SetTimer", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bLooping, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InitialStartDelay, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InitialStartDelayVariance, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimerHandle, 0x28)
        }
        static void K2_PauseTimerHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_PauseTimerHandle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_PauseTimerDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_PauseTimerDelegate", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_PauseTimer(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_PauseTimer", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool K2_IsValidTimerHandle(FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_IsValidTimerHandle", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool K2_IsTimerPausedHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_IsTimerPausedHandle", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool K2_IsTimerPausedDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_IsTimerPausedDelegate", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool K2_IsTimerPaused(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_IsTimerPaused", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool K2_IsTimerActiveHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_IsTimerActiveHandle", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool K2_IsTimerActiveDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_IsTimerActiveDelegate", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool K2_IsTimerActive(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_IsTimerActive", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static FTimerHandle K2_InvalidateTimerHandle(FTimerHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_InvalidateTimerHandle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FTimerHandle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FTimerHandle, 0x8)
        }
        static float K2_GetTimerRemainingTimeHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_GetTimerRemainingTimeHandle", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float K2_GetTimerRemainingTimeDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_GetTimerRemainingTimeDelegate", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float K2_GetTimerRemainingTime(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_GetTimerRemainingTime", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static float K2_GetTimerElapsedTimeHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_GetTimerElapsedTimeHandle", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float K2_GetTimerElapsedTimeDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_GetTimerElapsedTimeDelegate", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static float K2_GetTimerElapsedTime(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_GetTimerElapsedTime", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        static void K2_ClearTimerHandle(UObject* WorldContextObject, FTimerHandle Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_ClearTimerHandle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Handle.Handle, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_ClearTimerDelegate(FScriptDelegate Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_ClearTimerDelegate", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_ClearTimer(UObject* Object, FString& FunctionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_ClearTimer", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FunctionName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void K2_ClearAndInvalidateTimerHandle(UObject* WorldContextObject, FTimerHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:K2_ClearAndInvalidateTimerHandle", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FTimerHandle, 0x8)
        }
        static bool IsValidSoftObjectReference(TSoftObjectPtr<UObject>& SoftObjectReference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsValidSoftObjectReference", 41)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftObjectReference, TSoftObjectPtr<UObject>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool IsValidSoftClassReference(TSoftClassPtr<UObject>& SoftClassReference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsValidSoftClassReference", 41)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftClassReference, TSoftClassPtr<UObject>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool IsValidPrimaryAssetType(FPrimaryAssetType PrimaryAssetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsValidPrimaryAssetType", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetType.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsValidPrimaryAssetId(FPrimaryAssetId PrimaryAssetId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsValidPrimaryAssetId", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsValidClass(UClass* Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsValidClass", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Class, UClass*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsValid(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsValid", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsUnattended()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsUnattended", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsStandalone(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsStandalone", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsSplitScreen(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsSplitScreen", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsServer(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsServer", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsScreensaverEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsScreensaverEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsPackagedForDistribution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsPackagedForDistribution", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsLoggedIn(APlayerController* SpecificPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsLoggedIn", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(SpecificPlayer, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsInterstitialAdRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsInterstitialAdRequested", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsInterstitialAdAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsInterstitialAdAvailable", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDedicatedServer(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsDedicatedServer", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsControllerAssignedToGamepad(int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:IsControllerAssignedToGamepad", 5)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static void HideAdBanner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:HideAdBanner", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool GetWaterHeight(UObject* WorldContextObject, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, FVector QueryPosition, float SearchUp, float SearchDown, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetWaterHeight", 209)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x8)
            UE_COPY_VECTOR(QueryPosition, 0x94)
            UE_COPY_PROPERTY_CUSTOM(SearchUp, float, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(SearchDown, float, 0xA4)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xAC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xAC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xAC, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xAC, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xBC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xBC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xBC, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xBC, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xCC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD0)
        }
        static bool GetVolumeButtonsHandledBySystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetVolumeButtonsHandledBySystem", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FString GetUniqueDeviceId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetUniqueDeviceId", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetSystemPath(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetSystemPath", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static bool GetSupportedFullscreenResolutions(TArray<FIntPoint>& Resolutions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetSupportedFullscreenResolutions", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resolutions, TArray<FIntPoint>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static TSoftObjectPtr<UObject> GetSoftObjectReferenceFromPrimaryAssetId(FPrimaryAssetId PrimaryAssetId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetSoftObjectReferenceFromPrimaryAssetId", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x10)
        }
        static TSoftClassPtr<UObject> GetSoftClassReferenceFromPrimaryAssetId(FPrimaryAssetId PrimaryAssetId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetSoftClassReferenceFromPrimaryAssetId", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftClassPtr<UObject>, 0x10)
        }
        static int32 GetRenderingMaterialQualityLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetRenderingMaterialQualityLevel", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetRenderingDetailMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetRenderingDetailMode", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static FString GetProjectSavedDirectory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetProjectSavedDirectory", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetProjectDirectory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetProjectDirectory", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetProjectContentDirectory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetProjectContentDirectory", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void GetPrimaryAssetsWithBundleState(TArray<FName>& RequiredBundles, TArray<FName>& ExcludedBundles, TArray<FPrimaryAssetType>& ValidTypes, bool bForceCurrentState, TArray<FPrimaryAssetId>& OutPrimaryAssetIdList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPrimaryAssetsWithBundleState", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(bForceCurrentState, bool, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RequiredBundles, TArray<FName>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExcludedBundles, TArray<FName>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ValidTypes, TArray<FPrimaryAssetType>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPrimaryAssetIdList, TArray<FPrimaryAssetId>, 0x38)
        }
        static void GetPrimaryAssetIdList(FPrimaryAssetType PrimaryAssetType, TArray<FPrimaryAssetId>& OutPrimaryAssetIdList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPrimaryAssetIdList", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetType.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPrimaryAssetIdList, TArray<FPrimaryAssetId>, 0x8)
        }
        static FPrimaryAssetId GetPrimaryAssetIdFromSoftObjectReference(TSoftObjectPtr<UObject> SoftObjectReference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPrimaryAssetIdFromSoftObjectReference", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(SoftObjectReference, TSoftObjectPtr<UObject>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPrimaryAssetId, 0x28)
        }
        static FPrimaryAssetId GetPrimaryAssetIdFromSoftClassReference(TSoftClassPtr<UObject> SoftClassReference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPrimaryAssetIdFromSoftClassReference", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(SoftClassReference, TSoftClassPtr<UObject>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPrimaryAssetId, 0x28)
        }
        static FPrimaryAssetId GetPrimaryAssetIdFromObject(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPrimaryAssetIdFromObject", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPrimaryAssetId, 0x8)
        }
        static FPrimaryAssetId GetPrimaryAssetIdFromClass(UClass* Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPrimaryAssetIdFromClass", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Class, UClass*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPrimaryAssetId, 0x8)
        }
        static TArray<FString> GetPreferredLanguages()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPreferredLanguages", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static FString GetPlatformUserName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPlatformUserName", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetPlatformUserDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPlatformUserDir", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetPathName(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetPathName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static UObject* GetOuterObject(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetOuterObject", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
        static FString GetObjectName(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetObjectName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static UObject* GetObjectFromPrimaryAssetId(FPrimaryAssetId PrimaryAssetId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetObjectFromPrimaryAssetId", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x10)
        }
        static int32 GetMinYResolutionForUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetMinYResolutionForUI", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetMinYResolutionFor3DView()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetMinYResolutionFor3DView", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static FString GetLocalCurrencySymbol()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetLocalCurrencySymbol", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetLocalCurrencyCode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetLocalCurrencyCode", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static float GetGameTimeInSeconds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetGameTimeInSeconds", 12)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FString GetGamepadControllerName(int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetGamepadControllerName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static UTexture2D* GetGamepadButtonGlyph(FString& ButtonKey, int32 ControllerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetGamepadButtonGlyph", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(ButtonKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControllerIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x18)
        }
        static FString GetGameName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetGameName", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetGameBundleId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetGameBundleId", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static int64 GetFrameCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetFrameCount", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x0)
        }
        static FString GetEngineVersion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetEngineVersion", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetDisplayName(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetDisplayName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString GetDeviceId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetDeviceId", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetDefaultLocale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetDefaultLocale", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetDefaultLanguage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetDefaultLanguage", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static bool GetCurrentBundleState(FPrimaryAssetId PrimaryAssetId, bool bForceCurrentState, TArray<FName>& OutBundles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetCurrentBundleState", 41)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bForceCurrentState, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBundles, TArray<FName>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool GetConvenientWindowedResolutions(TArray<FIntPoint>& Resolutions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetConvenientWindowedResolutions", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Resolutions, TArray<FIntPoint>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static int32 GetConsoleVariableIntValue(FString& VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetConsoleVariableIntValue", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(VariableName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static float GetConsoleVariableFloatValue(FString& VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetConsoleVariableFloatValue", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(VariableName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static bool GetConsoleVariableBoolValue(FString& VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetConsoleVariableBoolValue", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(VariableName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void GetComponentBounds(USceneComponent* Component, FVector& Origin, FVector& BoxExtent, float& SphereRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetComponentBounds", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, USceneComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoxExtent, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(SphereRadius, float, 0x20)
        }
        static FString GetCommandLine()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetCommandLine", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static UClass* GetClassFromPrimaryAssetId(FPrimaryAssetId PrimaryAssetId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetClassFromPrimaryAssetId", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x10)
        }
        static FString GetClassDisplayName(UClass* Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetClassDisplayName", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Class, UClass*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static int32 GetAdIDCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetAdIDCount", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void GetActorListFromComponentList(TArray<UPrimitiveComponent*>& ComponentList, UClass* ActorClassFilter, TArray<AActor*>& OutActorList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetActorListFromComponentList", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(ActorClassFilter, UClass*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ComponentList, TArray<UPrimitiveComponent*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActorList, TArray<AActor*>, 0x18)
        }
        static void GetActorBounds(AActor* Actor, FVector& Origin, FVector& BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:GetActorBounds", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoxExtent, FVector, 0x14)
        }
        static void ForceCloseAdBanner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ForceCloseAdBanner", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void FlushPersistentDebugLines(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:FlushPersistentDebugLines", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FlushDebugStrings(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:FlushDebugStrings", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ExecuteConsoleCommand(UObject* WorldContextObject, FString& Command, APlayerController* SpecificPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ExecuteConsoleCommand", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Command, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SpecificPlayer, APlayerController*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool EqualEqual_SoftObjectReference(TSoftObjectPtr<UObject>& A, TSoftObjectPtr<UObject>& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:EqualEqual_SoftObjectReference", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSoftObjectPtr<UObject>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, TSoftObjectPtr<UObject>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool EqualEqual_SoftClassReference(TSoftClassPtr<UObject>& A, TSoftClassPtr<UObject>& b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:EqualEqual_SoftClassReference", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TSoftClassPtr<UObject>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(b, TSoftClassPtr<UObject>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool EqualEqual_PrimaryAssetType(FPrimaryAssetType A, FPrimaryAssetType b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:EqualEqual_PrimaryAssetType", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.Name, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, b.Name, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool EqualEqual_PrimaryAssetId(FPrimaryAssetId A, FPrimaryAssetId b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:EqualEqual_PrimaryAssetId", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, A.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.PrimaryAssetName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, b.PrimaryAssetType, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, b.PrimaryAssetName, 0x10, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static int32 EndTransaction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:EndTransaction", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void DrawDebugString(UObject* WorldContextObject, FVector TextLocation, FString& Text, AActor* TestBaseActor, FLinearColor TextColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugString", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(TextLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TestBaseActor, AActor*, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.R, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.G, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.b, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.A, 0x30, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugSphere(UObject* WorldContextObject, FVector Center, float Radius, int32 Segments, FLinearColor LineColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugSphere", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Center, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Segments, int32, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x1C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x1C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugPoint(UObject* WorldContextObject, FVector Position, float size, FLinearColor PointColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugPoint", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PointColor.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PointColor.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PointColor.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PointColor.A, 0x18, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugPlane(UObject* WorldContextObject, FPlane& PlaneCoordinates, FVector Location, float size, FLinearColor PlaneColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugPlane", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Location, 0x20)
            UE_COPY_PROPERTY_CUSTOM(size, float, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlaneColor.R, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlaneColor.G, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlaneColor.b, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlaneColor.A, 0x30, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlaneCoordinates, FPlane, 0x10)
        }
        static void DrawDebugLine(UObject* WorldContextObject, FVector LineStart, FVector LineEnd, FLinearColor LineColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugLine", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(LineStart, 0x8)
            UE_COPY_VECTOR(LineEnd, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x20, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x20, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x34)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugFrustum(UObject* WorldContextObject, FTransform& FrustumTransform, FLinearColor FrustumColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugFrustum", 88)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FrustumColor.R, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FrustumColor.G, 0x40, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FrustumColor.b, 0x40, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FrustumColor.A, 0x40, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x50)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x54)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FrustumTransform, FTransform, 0x10)
        }
        static void DrawDebugFloatHistoryTransform(UObject* WorldContextObject, FDebugFloatHistory& FloatHistory, FTransform& DrawTransform, FVector2D DrawSize, FLinearColor DrawColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugFloatHistoryTransform", 124)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawSize.X, 0x60, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawSize.Y, 0x60, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.R, 0x68, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.G, 0x68, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.b, 0x68, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.A, 0x68, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x78)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloatHistory, FDebugFloatHistory, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(DrawTransform, FTransform, 0x30)
        }
        static void DrawDebugFloatHistoryLocation(UObject* WorldContextObject, FDebugFloatHistory& FloatHistory, FVector DrawLocation, FVector2D DrawSize, FLinearColor DrawColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugFloatHistoryLocation", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(DrawLocation, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawSize.X, 0x34, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawSize.Y, 0x34, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.R, 0x3C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.G, 0x3C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.b, 0x3C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DrawColor.A, 0x3C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloatHistory, FDebugFloatHistory, 0x8)
        }
        static void DrawDebugCylinder(UObject* WorldContextObject, FVector Start, FVector End, float Radius, int32 Segments, FLinearColor LineColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugCylinder", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Segments, int32, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x28, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x3C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugCoordinateSystem(UObject* WorldContextObject, FVector AxisLoc, FRotator AxisRot, float Scale, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugCoordinateSystem", 44)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(AxisLoc, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AxisRot.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AxisRot.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AxisRot.Roll, 0x14, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugConeInDegrees(UObject* WorldContextObject, FVector Origin, FVector Direction, float Length, float AngleWidth, float AngleHeight, int32 NumSides, FLinearColor LineColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugConeInDegrees", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Origin, 0x8)
            UE_COPY_VECTOR(Direction, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Length, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AngleWidth, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(AngleHeight, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(NumSides, int32, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x30, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x44)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugCone(UObject* WorldContextObject, FVector Origin, FVector Direction, float Length, float AngleWidth, float AngleHeight, int32 NumSides, FLinearColor LineColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugCone", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Origin, 0x8)
            UE_COPY_VECTOR(Direction, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Length, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AngleWidth, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(AngleHeight, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(NumSides, int32, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x30, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x44)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugCircle(UObject* WorldContextObject, FVector Center, float Radius, int32 NumSegments, FLinearColor LineColor, float Duration, float Thickness, FVector YAxis, FVector ZAxis, bool bDrawAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugCircle", 77)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Center, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(NumSegments, int32, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x1C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x1C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x30)
            UE_COPY_VECTOR(YAxis, 0x34)
            UE_COPY_VECTOR(ZAxis, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bDrawAxis, bool, 0x4C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugCapsule(UObject* WorldContextObject, FVector Center, float HalfHeight, float Radius, FRotator Rotation, FLinearColor LineColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugCapsule", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Center, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x1C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x28, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x3C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugCamera(ACameraActor* CameraActor, FLinearColor CameraColor, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugCamera", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(CameraActor, ACameraActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CameraColor.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CameraColor.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CameraColor.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CameraColor.A, 0x8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugBox(UObject* WorldContextObject, FVector Center, FVector Extent, FLinearColor LineColor, FRotator Rotation, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugBox", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Center, 0x8)
            UE_COPY_VECTOR(Extent, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x20, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x20, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x30, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x40)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DrawDebugArrow(UObject* WorldContextObject, FVector LineStart, FVector LineEnd, float ArrowSize, FLinearColor LineColor, float Duration, float Thickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DrawDebugArrow", 60)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(LineStart, 0x8)
            UE_COPY_VECTOR(LineEnd, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ArrowSize, float, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x24, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x24, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x38)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool DoesImplementInterface(UObject* TestObject, TSubclassOf<UInterface> Interface)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DoesImplementInterface", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(TestObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Interface, TSubclassOf<UInterface>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void DelayWorld(UWorld* World, float Duration, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:DelayWorld", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void Delay(UObject* WorldContextObject, float Duration, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Delay", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CreateCopyForUndoBuffer(UObject* ObjectToModify)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CreateCopyForUndoBuffer", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(ObjectToModify, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static FString ConvertToRelativePath(FString& Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ConvertToRelativePath", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString ConvertToAbsolutePath(FString& Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ConvertToAbsolutePath", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static TSoftObjectPtr<UObject> Conv_SoftObjPathToSoftObjRef(FSoftObjectPath& SoftObjectPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_SoftObjPathToSoftObjRef", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftObjectPath, FSoftObjectPath, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x18)
        }
        static FString Conv_SoftObjectReferenceToString(TSoftObjectPtr<UObject>& SoftObjectReference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_SoftObjectReferenceToString", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftObjectReference, TSoftObjectPtr<UObject>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x28)
        }
        static UObject* Conv_SoftObjectReferenceToObject(TSoftObjectPtr<UObject>& SoftObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_SoftObjectReferenceToObject", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftObject, TSoftObjectPtr<UObject>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x28)
        }
        static FString Conv_SoftClassReferenceToString(TSoftClassPtr<UObject>& SoftClassReference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_SoftClassReferenceToString", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftClassReference, TSoftClassPtr<UObject>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x28)
        }
        static UClass* Conv_SoftClassReferenceToClass(TSoftClassPtr<UObject>& SoftClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_SoftClassReferenceToClass", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftClass, TSoftClassPtr<UObject>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x28)
        }
        static TSoftClassPtr<UObject> Conv_SoftClassPathToSoftClassRef(FSoftClassPath& SoftClassPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_SoftClassPathToSoftClassRef", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoftClassPath, FSoftClassPath, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TSoftClassPtr<UObject>, 0x18)
        }
        static FString Conv_PrimaryAssetTypeToString(FPrimaryAssetType PrimaryAssetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_PrimaryAssetTypeToString", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetType.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString Conv_PrimaryAssetIdToString(FPrimaryAssetId PrimaryAssetId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_PrimaryAssetIdToString", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAssetId.PrimaryAssetType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAssetId.PrimaryAssetName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static TSoftObjectPtr<UObject> Conv_ObjectToSoftObjectReference(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_ObjectToSoftObjectReference", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x8)
        }
        static UObject* Conv_InterfaceToObject(FScriptInterface& Interface)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_InterfaceToObject", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Interface, FScriptInterface, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x10)
        }
        static TSoftClassPtr<UObject> Conv_ClassToSoftClassReference(UClass*& Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:Conv_ClassToSoftClassReference", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Class, UClass*, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TSoftClassPtr<UObject>, 0x8)
        }
        static void ControlScreensaver(bool bAllowScreenSaver)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ControlScreensaver", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(bAllowScreenSaver, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool ComponentOverlapComponents(UPrimitiveComponent* Component, FTransform& ComponentTransform, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ComponentClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<UPrimitiveComponent*>& OutComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ComponentOverlapComponents", 121)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ComponentClassFilter, UClass*, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ComponentTransform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x58)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutComponents, TArray<UPrimitiveComponent*>, 0x68)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x78)
        }
        static bool ComponentOverlapActors(UPrimitiveComponent* Component, FTransform& ComponentTransform, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ActorClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:ComponentOverlapActors", 121)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClassFilter, UClass*, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ComponentTransform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x58)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x68)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x78)
        }
        static void CollectGarbage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CollectGarbage", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool CapsuleTraceSingleForObjects(UObject* WorldContextObject, FVector Start, FVector End, float Radius, float HalfHeight, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleTraceSingleForObjects", 261)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xDC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xE0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xE0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xE0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xE0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xF0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xF0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xF0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xF0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x100)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x54)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x104)
        }
        static bool CapsuleTraceSingleByProfile(UObject* WorldContextObject, FVector Start, FVector End, float Radius, float HalfHeight, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleTraceSingleByProfile", 253)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xD4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xD8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xD8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xD8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xD8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xE8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xE8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xE8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xE8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xF8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x4C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xFC)
        }
        static bool CapsuleTraceSingle(UObject* WorldContextObject, FVector Start, FVector End, float Radius, float HalfHeight, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleTraceSingle", 245)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x29)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xCC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xD0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xD0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xD0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xD0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xE0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xE0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xE0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xE0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0xF0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x44)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xF4)
        }
        static bool CapsuleTraceMultiForObjects(UObject* WorldContextObject, FVector Start, FVector End, float Radius, float HalfHeight, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleTraceMultiForObjects", 145)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x6C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x6C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x6C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x6C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x7C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x7C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x7C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x7C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x8C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x58)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        static bool CapsuleTraceMultiByProfile(UObject* WorldContextObject, FVector Start, FVector End, float Radius, float HalfHeight, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleTraceMultiByProfile", 137)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x64, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x64, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x64, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x64, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x74, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x74, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x74, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x74, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x84)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x50)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        static bool CapsuleTraceMulti(UObject* WorldContextObject, FVector Start, FVector End, float Radius, float HalfHeight, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleTraceMulti", 129)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x29)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x5C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x5C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x5C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x5C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x6C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x6C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x6C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x6C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x7C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x80)
        }
        static bool CapsuleOverlapComponents(UObject* WorldContextObject, FVector CapsulePos, float Radius, float HalfHeight, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ComponentClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<UPrimitiveComponent*>& OutComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleOverlapComponents", 89)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(CapsulePos, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ComponentClassFilter, UClass*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutComponents, TArray<UPrimitiveComponent*>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        static bool CapsuleOverlapActors(UObject* WorldContextObject, FVector CapsulePos, float Radius, float HalfHeight, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ActorClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CapsuleOverlapActors", 89)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(CapsulePos, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(HalfHeight, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ActorClassFilter, UClass*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        static bool CanLaunchURL(FString& URL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CanLaunchURL", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void CancelTransaction(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:CancelTransaction", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void BreakSoftObjectPath(FSoftObjectPath InSoftObjectPath, FString& PathString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BreakSoftObjectPath", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InSoftObjectPath.AssetPathName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSoftObjectPath.SubPathString, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathString, FString, 0x18)
        }
        static void BreakSoftClassPath(FSoftClassPath InSoftClassPath, FString& PathString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BreakSoftClassPath", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathString, FString, 0x18)
        }
        static bool BoxTraceSingleForObjects(UObject* WorldContextObject, FVector Start, FVector End, FVector HalfSize, FRotator Orientation, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxTraceSingleForObjects", 277)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_VECTOR(HalfSize, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x2C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x60)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xEC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xF0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xF0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xF0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xF0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x100, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x100, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x100, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x100, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x110)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x64)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x114)
        }
        static bool BoxTraceSingleByProfile(UObject* WorldContextObject, FVector Start, FVector End, FVector HalfSize, FRotator Orientation, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxTraceSingleByProfile", 269)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_VECTOR(HalfSize, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x2C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xE4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xE8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xE8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xE8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xE8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xF8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xF8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xF8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xF8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x108)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x5C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10C)
        }
        static bool BoxTraceSingle(UObject* WorldContextObject, FVector Start, FVector End, FVector HalfSize, FRotator Orientation, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxTraceSingle", 261)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_VECTOR(HalfSize, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x2C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x39)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0xDC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0xE0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0xE0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0xE0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0xE0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0xF0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0xF0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0xF0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0xF0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x100)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x54)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x104)
        }
        static bool BoxTraceMultiForObjects(UObject* WorldContextObject, FVector Start, FVector End, FVector HalfSize, FRotator Orientation, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxTraceMultiForObjects", 161)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_VECTOR(HalfSize, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x2C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x60)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x7C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x7C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x7C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x7C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x8C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x8C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x8C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x8C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x9C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x68)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA0)
        }
        static bool BoxTraceMultiByProfile(UObject* WorldContextObject, FVector Start, FVector End, FVector HalfSize, FRotator Orientation, FName ProfileName, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxTraceMultiByProfile", 153)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_VECTOR(HalfSize, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x2C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x74, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x74, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x74, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x74, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x84, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x84, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x84, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x84, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x94)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x48)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x98)
        }
        static bool BoxTraceMulti(UObject* WorldContextObject, FVector Start, FVector End, FVector HalfSize, FRotator Orientation, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<AActor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace::Type> DrawDebugType, TArray<FHitResult>& OutHits, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxTraceMulti", 145)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Start, 0x8)
            UE_COPY_VECTOR(End, 0x14)
            UE_COPY_VECTOR(HalfSize, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x2C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x39)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugType, TEnumAsByte<EDrawDebugTrace::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreSelf, bool, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.R, 0x6C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.G, 0x6C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.b, 0x6C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceColor.A, 0x6C, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.R, 0x7C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.G, 0x7C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.b, 0x7C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TraceHitColor.A, 0x7C, 0xC)
            UE_COPY_PROPERTY_CUSTOM(DrawTime, float, 0x8C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHits, TArray<FHitResult>, 0x58)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        static bool BoxOverlapComponents(UObject* WorldContextObject, FVector BoxPos, FVector Extent, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ComponentClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<UPrimitiveComponent*>& OutComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxOverlapComponents", 89)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(BoxPos, 0x8)
            UE_COPY_VECTOR(Extent, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ComponentClassFilter, UClass*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutComponents, TArray<UPrimitiveComponent*>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        static bool BoxOverlapActors(UObject* WorldContextObject, FVector BoxPos, FVector BoxExtent, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, UClass* ActorClassFilter, TArray<AActor*>& ActorsToIgnore, TArray<AActor*>& OutActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BoxOverlapActors", 89)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(BoxPos, 0x8)
            UE_COPY_VECTOR(BoxExtent, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ActorClassFilter, UClass*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActorsToIgnore, TArray<AActor*>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        static int32 BeginTransaction(FString& Context, FText Description, UObject* PrimaryObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:BeginTransaction", 52)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Context, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Description, FText, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PrimaryObject, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x30)
        }
        static void AsyncLoadObject(TSoftObjectPtr<UObject> ObjectSoftRef, FScriptDelegate& Callback, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:AsyncLoadObject", 60)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(ObjectSoftRef, TSoftObjectPtr<UObject>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x28)
        }
        void AsyncLoadCallback__DelegateSignature(UObject* LoadedObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:AsyncLoadCallback__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(LoadedObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        static FDebugFloatHistory AddFloatHistorySample(float Value, FDebugFloatHistory& FloatHistory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetSystemLibrary:AddFloatHistorySample", 72)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetSystemLibrary")
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloatHistory, FDebugFloatHistory, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FDebugFloatHistory, 0x28)
        }
    };


}
