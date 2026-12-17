#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EIntroCheckpoint.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UIntroBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetLoadingRootLevel(bool bLoadingRootLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:SetLoadingRootLevel", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bLoadingRootLevel, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCheating(bool bCheating)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:SetCheating", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bCheating, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsLoadingRootLevel(bool bReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:IsLoadingRootLevel", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsCheating()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:IsCheating", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void IntroStart(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:IntroStart", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IntroSave(UObject* WorldContextObject, EIntroCheckpoint Checkpoint, FVector PlayerSpawnLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:IntroSave", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Checkpoint, EIntroCheckpoint, 0x8)
            UE_COPY_VECTOR(PlayerSpawnLocation, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IntroEnd(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:IntroEnd", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static EIntroCheckpoint GetIntroCheckpoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntroBlueprintFunctionLibrary:GetIntroCheckpoint", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntroBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EIntroCheckpoint, 0x0)
        }
    };


}
