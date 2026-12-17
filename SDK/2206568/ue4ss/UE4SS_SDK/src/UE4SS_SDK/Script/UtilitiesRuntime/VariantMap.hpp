#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;
    class UVariantMap;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UVariantMap : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x28

        // Functions.
        static bool VariantExists_FromHandle(FVariantMapHandle VarMapHandle, FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:VariantExists_FromHandle", 13)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool VariantExists(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:VariantExists", 9)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static UVariantMap* RetrieveVariantMap(FVariantMapHandle VarMapHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:RetrieveVariantMap", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UVariantMap*, 0x8)
        }
        static FName GetVariantName_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FName DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantName_FromHandle", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, FName, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x18)
        }
        FName GetVariantName(FName Name, FName DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantName", 28)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x14)
        }
        static int32 GetVariantInt32_FromHandle(FVariantMapHandle VarMapHandle, FName Name, int32 DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantInt32_FromHandle", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 GetVariantInt32(FName Name, int32 DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantInt32", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static FVector GetVariantFVector_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFVector_FromHandle", 40)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_VECTOR(DefaultValue, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x1C)
        }
        static FVector2D GetVariantFVector2D_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector2D DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFVector2D_FromHandle", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.X, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Y, 0xC, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x18)
        }
        FVector2D GetVariantFVector2D(FName Name, FVector2D DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFVector2D", 28)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Y, 0x8, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x14)
        }
        FVector GetVariantFVector(FName Name, FVector DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFVector", 36)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_VECTOR(DefaultValue, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        static FTransform GetVariantFTransform_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FTransform DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFTransform_FromHandle", 128)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, DefaultValue.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, DefaultValue.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, DefaultValue.Scale3D, 0x10, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x50)
        }
        FTransform GetVariantFTransform(FName Name, FTransform DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFTransform", 128)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, DefaultValue.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, DefaultValue.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, DefaultValue.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x50)
        }
        static FString GetVariantFString_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FString& DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFString_FromHandle", 56)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x28)
        }
        FString GetVariantFString(FName Name, FString& DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFString", 48)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FRotator GetVariantFRotator_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FRotator DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFRotator_FromHandle", 40)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x1C)
        }
        FRotator GetVariantFRotator(FName Name, FRotator DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFRotator", 36)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Pitch, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Yaw, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DefaultValue.Roll, 0x8, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x18)
        }
        static float GetVariantFloat_FromHandle(FVariantMapHandle VarMapHandle, FName Name, float DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFloat_FromHandle", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float GetVariantFloat(FName Name, float DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantFloat", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static bool GetVariantBool_FromHandle(FVariantMapHandle VarMapHandle, FName Name, bool DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantBool_FromHandle", 15)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0xD)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE)
        }
        bool GetVariantBool(FName Name, bool DefaultValue, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetVariantBool", 11)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x9)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA)
        }
        static FVariantMapHandle GetHandle_FromObject(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetHandle_FromObject", 12)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVariantMapHandle, 0x8)
        }
        FVariantMapHandle GetHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:GetHandle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVariantMapHandle, 0x0)
        }
        static FVariantMapHandle DuplicateVariantMap(FVariantMapHandle VarMapHandle, bool bDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:DuplicateVariantMap", 12)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(bDestroy, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVariantMapHandle, 0x8)
        }
        static FVariantMapHandle DestroyVariantMap(FVariantMapHandle VarMapHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:DestroyVariantMap", 8)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVariantMapHandle, 0x4)
        }
        static FVariantMapHandle CreateVariantMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:CreateVariantMap", 4)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVariantMapHandle, 0x0)
        }
        static void AddVariantName_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FName Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantName_FromHandle", 20)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, FName, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantName(FName Name, FName Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantName", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AddVariantInt32_FromHandle(FVariantMapHandle VarMapHandle, FName Name, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantInt32_FromHandle", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantInt32(FName Name, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantInt32", 12)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AddVariantFVector_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFVector_FromHandle", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_VECTOR(Value, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddVariantFVector2D_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFVector2D_FromHandle", 20)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0xC, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantFVector2D(FName Name, FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFVector2D", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x8, 0x4)
            UE_CALL_FUNCTION()
        }
        void AddVariantFVector(FName Name, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFVector", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_VECTOR(Value, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AddVariantFTransform_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FTransform Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFTransform_FromHandle", 64)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Value.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Value.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Value.Scale3D, 0x10, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantFTransform(FName Name, FTransform Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Value.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Value.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Value.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
        }
        static void AddVariantFString_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFString_FromHandle", 32)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantFString(FName Name, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFString", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AddVariantFRotator_FromHandle(FVariantMapHandle VarMapHandle, FName Name, FRotator Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFRotator_FromHandle", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0xC, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantFRotator(FName Name, FRotator Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFRotator", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0x8, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AddVariantFloat_FromHandle(FVariantMapHandle VarMapHandle, FName Name, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFloat_FromHandle", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantFloat(FName Name, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantFloat", 12)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AddVariantBool_FromHandle(FVariantMapHandle VarMapHandle, FName Name, bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantBool_FromHandle", 13)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        void AddVariantBool(FName Name, bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AddVariantBool", 9)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AbsorbVariantMap_FromHandle(FVariantMapHandle MasterVarMapHandle, FVariantMapHandle VarMapHandleToAbsorb)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AbsorbVariantMap_FromHandle", 8)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__VariantMap")
            UE_CALL_STATIC_FUNCTION()
        }
        void AbsorbVariantMap(UVariantMap* VarMapHandleToAbsorb)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.VariantMap:AbsorbVariantMap", 8)
            UE_COPY_PROPERTY_CUSTOM(VarMapHandleToAbsorb, UVariantMap*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
