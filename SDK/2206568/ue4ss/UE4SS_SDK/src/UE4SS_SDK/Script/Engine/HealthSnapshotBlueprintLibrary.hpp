#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UHealthSnapshotBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void StopPerformanceSnapshots()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HealthSnapshotBlueprintLibrary:StopPerformanceSnapshots", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__HealthSnapshotBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartPerformanceSnapshots()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HealthSnapshotBlueprintLibrary:StartPerformanceSnapshots", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__HealthSnapshotBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void LogPerformanceSnapshot(FString& SnapshotTitle, bool bResetStats)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HealthSnapshotBlueprintLibrary:LogPerformanceSnapshot", 17)
            UE_SET_STATIC_SELF("/Script/Engine.Default__HealthSnapshotBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SnapshotTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bResetStats, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
