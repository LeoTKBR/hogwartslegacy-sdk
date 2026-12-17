#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPhoenixScalabilityPlatform.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixScalabilityLevels.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixScalabilityPlatforms.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixScalabilityLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void MatchPhoenixScalabilityPlatforms(FPhoenixScalabilityPlatforms ScalabilityPlatforms, bool& bMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixScalabilityLibrary:MatchPhoenixScalabilityPlatforms", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixScalabilityLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScalabilityPlatforms.Platforms, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bMatch, bool, 0x4)
        }
        static void MatchPhoenixScalabilityLevels(EPhoenixScalabilityCategory ScalabilityCategory, FPhoenixScalabilityLevels Levels, bool& bMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixScalabilityLibrary:MatchPhoenixScalabilityLevels", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixScalabilityLibrary")
            UE_COPY_PROPERTY_CUSTOM(ScalabilityCategory, EPhoenixScalabilityCategory, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Levels.Levels, 0x4, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bMatch, bool, 0x8)
        }
        static void IsPhoenixScalabilityPlatform(EPhoenixScalabilityPlatform ScalabilityPlatform, bool& bMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixScalabilityLibrary:IsPhoenixScalabilityPlatform", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixScalabilityLibrary")
            UE_COPY_PROPERTY_CUSTOM(ScalabilityPlatform, EPhoenixScalabilityPlatform, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bMatch, bool, 0x1)
        }
        static void GetPhoenixScalabilityPlatform(EPhoenixScalabilityPlatform& ScalabilityPlatform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixScalabilityLibrary:GetPhoenixScalabilityPlatform", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixScalabilityLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalabilityPlatform, EPhoenixScalabilityPlatform, 0x0)
        }
        static void GetPhoenixScalabilityLevel(EPhoenixScalabilityCategory ScalabilityCategory, EPhoenixScalabilityLevel& ScalabilityLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixScalabilityLibrary:GetPhoenixScalabilityLevel", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixScalabilityLibrary")
            UE_COPY_PROPERTY_CUSTOM(ScalabilityCategory, EPhoenixScalabilityCategory, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScalabilityLevel, EPhoenixScalabilityLevel, 0x1)
        }
    };


}
