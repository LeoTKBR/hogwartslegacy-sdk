#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/EGameFriendlyLevelNameFormat.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/ELevelBoundsBestHeuristic.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/InsideOfLevel.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/LevelBoundsSources.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UachedLevelBoundsBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UncachedTotalWorldBounds(UObject* WorldContextObject, FLevelBoundsSources LevelBoundsSources, FBox& WorldBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CachedLevelBounds.achedLevelBoundsBlueprintLibrary:UncachedTotalWorldBounds", 40)
            UE_SET_STATIC_SELF("/Script/CachedLevelBounds.Default__achedLevelBoundsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LevelBoundsSources.Sources, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldBounds, FBox, 0xC)
        }
        static void TotalWorldBounds(UObject* WorldContextObject, FLevelBoundsSources LevelBoundsSources, bool bRefresh, FBox& WorldBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CachedLevelBounds.achedLevelBoundsBlueprintLibrary:TotalWorldBounds", 44)
            UE_SET_STATIC_SELF("/Script/CachedLevelBounds.Default__achedLevelBoundsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LevelBoundsSources.Sources, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRefresh, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldBounds, FBox, 0x10)
        }
        static void GetInsideOfLevelsSummary(UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, FString& SummaryInsideList, int32 MaxLevelsToShow, FString& Separator, EGameFriendlyLevelNameFormat LevelNameFormat, bool bRemoveIgnoredLevels)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CachedLevelBounds.achedLevelBoundsBlueprintLibrary:GetInsideOfLevelsSummary", 74)
            UE_SET_STATIC_SELF("/Script/CachedLevelBounds.Default__achedLevelBoundsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BestHeuristic, ELevelBoundsBestHeuristic, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LevelBoundsSources.Sources, 0x18, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxLevelsToShow, int32, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Separator, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(LevelNameFormat, EGameFriendlyLevelNameFormat, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bRemoveIgnoredLevels, bool, 0x49)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SummaryInsideList, FString, 0x20)
        }
        static void GetInsideOfLevelsList(UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, TArray<FInsideOfLevel>& InsideOfLevelList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CachedLevelBounds.achedLevelBoundsBlueprintLibrary:GetInsideOfLevelsList", 48)
            UE_SET_STATIC_SELF("/Script/CachedLevelBounds.Default__achedLevelBoundsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BestHeuristic, ELevelBoundsBestHeuristic, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LevelBoundsSources.Sources, 0x18, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InsideOfLevelList, TArray<FInsideOfLevel>, 0x20)
        }
        static void GetInsideOfLevels(UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, FString& InsideList, FString& Separator, EGameFriendlyLevelNameFormat LevelNameFormat, bool bRemoveIgnoredLevels)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CachedLevelBounds.achedLevelBoundsBlueprintLibrary:GetInsideOfLevels", 66)
            UE_SET_STATIC_SELF("/Script/CachedLevelBounds.Default__achedLevelBoundsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BestHeuristic, ELevelBoundsBestHeuristic, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LevelBoundsSources.Sources, 0x18, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Separator, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(LevelNameFormat, EGameFriendlyLevelNameFormat, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bRemoveIgnoredLevels, bool, 0x41)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InsideList, FString, 0x20)
        }
        static void GetInsideOfLevel(UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, FInsideOfLevel& InsideOfLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CachedLevelBounds.achedLevelBoundsBlueprintLibrary:GetInsideOfLevel", 80)
            UE_SET_STATIC_SELF("/Script/CachedLevelBounds.Default__achedLevelBoundsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BestHeuristic, ELevelBoundsBestHeuristic, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LevelBoundsSources.Sources, 0x18, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InsideOfLevel, FInsideOfLevel, 0x1C)
        }
    };


}
