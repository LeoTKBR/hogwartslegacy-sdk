#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveFloat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EIsPlayer.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ETwoBranches.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/LandscapeRoadData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ALandscapeProxy;
    class UCameraComponent;
    class UCurveFloat;
    class UDataTable;
    class ULevel;
    class ULevelStreaming;
    class UObject;
    class USceneComponent;
    class UStaticMesh;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintHelper : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static TArray<FString> SortStrings(TArray<FString> Strings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:SortStrings", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Strings, TArray<FString>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static TArray<FName> SortNames(TArray<FName> Names)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:SortNames", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Names, TArray<FName>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x10)
        }
        static TArray<int32> SortInts(TArray<int32> Ints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:SortInts", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Ints, TArray<int32>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x10)
        }
        static bool SkipCriticalLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:SkipCriticalLoad", 1)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool SetSceneComponentMobility(USceneComponent* SceneComp, TEnumAsByte<EComponentMobility::Type> NewMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:SetSceneComponentMobility", 10)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(SceneComp, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewMobility, TEnumAsByte<EComponentMobility::Type>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static UClass* ResolveSoftClassReference(TSoftClassPtr<UObject> Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:ResolveSoftClassReference", 48)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Class, TSoftClassPtr<UObject>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x28)
        }
        static void RemoveDataTableRow(UDataTable* Table, FName RowName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:RemoveDataTableRow", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Table, UDataTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RowName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static TArray<FLandscapeRoadData> RecursiveGetLandscapeRoadsDataFromProxy(ALandscapeProxy* Prxy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:RecursiveGetLandscapeRoadsDataFromProxy", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Prxy, ALandscapeProxy*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLandscapeRoadData>, 0x8)
        }
        static TArray<FLandscapeRoadData> RecursiveGetLandscapeRoadsData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:RecursiveGetLandscapeRoadsData", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLandscapeRoadData>, 0x0)
        }
        static bool PositionCameraToFitActor(UCameraComponent* Camera, AActor* Actor, TArray<FString> OnlyTheseComponents, float Padding, float AspectRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:PositionCameraToFitActor", 41)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Camera, UCameraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OnlyTheseComponents, TArray<FString>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Padding, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AspectRatio, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static void LoadSyncronousStaticMesh(TSoftObjectPtr<UStaticMesh> UnloadedMesh, UStaticMesh*& LoadedMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:LoadSyncronousStaticMesh", 48)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(UnloadedMesh, TSoftObjectPtr<UStaticMesh>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LoadedMesh, UStaticMesh*, 0x28)
        }
        static void LoadSyncronousActorClass(TSoftClassPtr<AActor> UnloadedClass, TSubclassOf<AActor>& LoadedClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:LoadSyncronousActorClass", 48)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(UnloadedClass, TSoftClassPtr<AActor>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LoadedClass, TSubclassOf<AActor>, 0x28)
        }
        static bool IsPointOnCamera(UObject* WorldContextObject, FVector Point, float MarginPercent, int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:IsPointOnCamera", 29)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Point, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MarginPercent, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void IsPlayerCharacter(AActor* Actor, EIsPlayer& Branches)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:IsPlayerCharacter", 9)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Branches, EIsPlayer, 0x8)
        }
        static bool IsObjectInGameWorld(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:IsObjectInGameWorld", 9)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static TArray<FString> GetWorldOptions(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetWorldOptions", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        static UWorld* GetWorldFromLevelScriptable(ULevel* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetWorldFromLevelScriptable", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevel*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorld*, 0x8)
        }
        static UWorld* GetWorldFromLevel(ULevel* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetWorldFromLevel", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevel*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorld*, 0x8)
        }
        static ULevel* GetPersistentLevel(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetPersistentLevel", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevel*, 0x8)
        }
        static ULevel* GetLoadedLevelFromStreamingLevel(ULevelStreaming* InStreamingLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetLoadedLevelFromStreamingLevel", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(InStreamingLevel, ULevelStreaming*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevel*, 0x8)
        }
        static FString GetLevelName(ULevel* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetLevelName", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevel*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static ULevel* GetLevelFromActorScriptable(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetLevelFromActorScriptable", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevel*, 0x8)
        }
        static ULevel* GetLevelFromActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetLevelFromActor", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevel*, 0x8)
        }
        static ULevel* GetCurrentLevel(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetCurrentLevel", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevel*, 0x8)
        }
        static bool GetCameraPositionToFitActor(AActor* Actor, FVector CameraDir, float HorizontalFieldOfView, float AspectRatio, FVector& OutCameraPos, FVector& OutTargetPos, TArray<FString> OnlyTheseComponents, float Padding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetCameraPositionToFitActor", 77)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_VECTOR(CameraDir, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HorizontalFieldOfView, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(AspectRatio, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(OnlyTheseComponents, TArray<FString>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Padding, float, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCameraPos, FVector, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTargetPos, FVector, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4C)
        }
        static void GetActorBounds(AActor* Actor, FVector& Origin, FVector& BoxExtent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetActorBounds", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Origin, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoxExtent, FVector, 0x14)
        }
        static FBox GetActorBoundingBox(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetActorBoundingBox", 36)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x8)
        }
        static FBox GetAccurateActorBounds(AActor* Actor, TArray<FString> OnlyTheseComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:GetAccurateActorBounds", 52)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OnlyTheseComponents, TArray<FString>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x18)
        }
        static bool ForceUnloadLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:ForceUnloadLevels", 1)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool ForceSimpleLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:ForceSimpleLevels", 1)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool ForceLoadMaps()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:ForceLoadMaps", 1)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool ForceFullLevels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:ForceFullLevels", 1)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool FloatCurve_FindTimeFromValue(UCurveFloat* CurveFloat, float InValue, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:FloatCurve_FindTimeFromValue", 17)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(CurveFloat, UCurveFloat*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static ULevelStreaming* FindLevelStreamingForLevel(ULevel* InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:FindLevelStreamingForLevel", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(InLevel, ULevel*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreaming*, 0x8)
        }
        static float EvaluateFloatCurve(FInterpCurveFloat& InterpFloatCurve, float Pos, float DefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:EvaluateFloatCurve", 36)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Pos, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InterpFloatCurve, FInterpCurveFloat, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        static bool DisplayMapName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:DisplayMapName", 1)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FInterpCurveFloat CreateFloatCurve(TArray<float> Values)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:CreateFloatCurve", 40)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(Values, TArray<float>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FInterpCurveFloat, 0x10)
        }
        static void CompareAgainstHashKey(FString& S, int32 Key, ETwoBranches& Branches)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.BlueprintHelper:CompareAgainstHashKey", 21)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__BlueprintHelper")
            UE_COPY_PROPERTY_CUSTOM(S, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Branches, ETwoBranches, 0x14)
        }
    };


}
