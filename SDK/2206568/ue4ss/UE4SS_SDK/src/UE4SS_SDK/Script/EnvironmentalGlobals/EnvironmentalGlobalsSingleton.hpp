#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobals.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsIndoors.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsSeason.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsVelocityTracker.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;
    class UObject;

    // Super Size: 0x248
    // Size: 0x580 (unaligned: 0x580, alignment: 0x10)
    class RC_UE4SS_SDK_API AEnvironmentalGlobalsSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FEnvironmentalGlobals Globals{}; // 0x250
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x4F0
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x4F8
        FEnvironmentalGlobalsVelocityTracker PlayerVelocity{}; // 0x500
        FEnvironmentalGlobalsVelocityTracker CameraVelocity{}; // 0x530
        FEnvironmentalGlobalsIndoors AccumulateIndoors{}; // 0x560
        bool bDirty{}; // 0x578
        bool bDiscontinuity{}; // 0x579
        uint8 padding_2[0x6]{}; // 0x57A

        // Functions.
        static void GetEnvironmentalGlobals(UObject* WorldContextObject, FEnvironmentalGlobals& EnvironmentalGlobals)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:GetEnvironmentalGlobals", 688)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EnvironmentalGlobals, FEnvironmentalGlobals, 0x10)
        }
        static void EnvironmentalGlobalsSetExtraVector(UObject* WorldContextObject, FName Name, FVector Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:EnvironmentalGlobalsSetExtraVector", 29)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_COPY_VECTOR(Value, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1C)
        }
        static void EnvironmentalGlobalsSetExtraScalar(UObject* WorldContextObject, FName Name, float Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:EnvironmentalGlobalsSetExtraScalar", 21)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        static void EnvironmentalGlobalsSetExtraColor(UObject* WorldContextObject, FName Name, FLinearColor Value, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:EnvironmentalGlobalsSetExtraColor", 33)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        static void EnvironmentalGlobalsGetSeason(UObject* WorldContextObject, FEnvironmentalGlobalsSeason& Season, bool bAllowOverrides)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:EnvironmentalGlobalsGetSeason", 45)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAllowOverrides, bool, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Season, FEnvironmentalGlobalsSeason, 0x8)
        }
        static void EnvironmentalGlobalsGetExtraVector(UObject* WorldContextObject, FName Name, FVector& Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:EnvironmentalGlobalsGetExtraVector", 29)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x1C)
        }
        static void EnvironmentalGlobalsGetExtraScalar(UObject* WorldContextObject, FName Name, float& Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:EnvironmentalGlobalsGetExtraScalar", 21)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x14)
        }
        static void EnvironmentalGlobalsGetExtraColor(UObject* WorldContextObject, FName Name, FLinearColor& Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.EnvironmentalGlobalsSingleton:EnvironmentalGlobalsGetExtraColor", 33)
            UE_SET_STATIC_SELF("/Script/EnvironmentalGlobals.Default__EnvironmentalGlobalsSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FLinearColor, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x20)
        }
    };


}
