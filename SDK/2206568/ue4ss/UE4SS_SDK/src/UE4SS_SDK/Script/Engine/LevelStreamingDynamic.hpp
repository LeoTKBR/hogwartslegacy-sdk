#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/LevelStreaming.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ULevelStreamingDynamic;
    class UObject;
    class UWorld;

    // Super Size: 0x1B0
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULevelStreamingDynamic : public WSDK::ULevelStreaming
    {
    public:
        // Properties.
        uint8 bInitiallyLoaded : 1{}; // 0x1B0 (0x1)
        uint8 bInitiallyVisible : 1{}; // 0x1B0 (0x2)
        uint8 padding_1[0xF]{}; // 0x1B1

        // Functions.
        static ULevelStreamingDynamic* LoadLevelInstanceBySoftObjectPtr(UObject* WorldContextObject, TSoftObjectPtr<UWorld> Level, FVector Location, FRotator Rotation, bool& bOutSuccess, FString& OptionalLevelNameOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreamingDynamic:LoadLevelInstanceBySoftObjectPtr", 104)
            UE_SET_STATIC_SELF("/Script/Engine.Default__LevelStreamingDynamic")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, TSoftObjectPtr<UWorld>, 0x8)
            UE_COPY_VECTOR(Location, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x3C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x3C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x3C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OptionalLevelNameOverride, FString, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutSuccess, bool, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreamingDynamic*, 0x60)
        }
        static ULevelStreamingDynamic* LoadLevelInstance(UObject* WorldContextObject, FString& LevelName, FVector Location, FRotator Rotation, bool& bOutSuccess, FString& OptionalLevelNameOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreamingDynamic:LoadLevelInstance", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__LevelStreamingDynamic")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FString, 0x8)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OptionalLevelNameOverride, FString, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutSuccess, bool, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreamingDynamic*, 0x48)
        }
    };


}
