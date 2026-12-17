#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UObject;
    class USkyStateOverride;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyStateOverrideBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RegisterSkyStateOverride(UObject* WorldContextObject, USkyStateOverride* SkyStateOverride, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideBlueprintLibrary:RegisterSkyStateOverride", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyStateOverrideBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkyStateOverride, USkyStateOverride*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        static void IsSkyStateOverrideRegistered(UObject* WorldContextObject, USkyStateOverride* SkyStateOverride, bool& bRegistered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideBlueprintLibrary:IsSkyStateOverrideRegistered", 17)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyStateOverrideBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkyStateOverride, USkyStateOverride*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bRegistered, bool, 0x10)
        }
        static void DeregisterSkyStateOverride(UObject* WorldContextObject, USkyStateOverride* SkyStateOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideBlueprintLibrary:DeregisterSkyStateOverride", 16)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__SkyStateOverrideBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkyStateOverride, USkyStateOverride*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
