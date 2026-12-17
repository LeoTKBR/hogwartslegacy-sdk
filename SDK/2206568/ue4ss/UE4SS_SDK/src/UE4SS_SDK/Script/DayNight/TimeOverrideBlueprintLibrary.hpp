#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UObject;
    class UTimeOverrideBase;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RegisterTimeOverride(UObject* WorldContextObject, UTimeOverrideBase* TimeOverride, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBlueprintLibrary:RegisterTimeOverride", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeOverrideBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeOverride, UTimeOverrideBase*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        static void IsTimeOverrideRegistered(UObject* WorldContextObject, UTimeOverrideBase* TimeOverride, bool& bRegistered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBlueprintLibrary:IsTimeOverrideRegistered", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeOverrideBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeOverride, UTimeOverrideBase*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bRegistered, bool, 0x10)
        }
        static void DeregisterTimeOverride(UObject* WorldContextObject, UTimeOverrideBase* TimeOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideBlueprintLibrary:DeregisterTimeOverride", 16)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeOverrideBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeOverride, UTimeOverrideBase*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
