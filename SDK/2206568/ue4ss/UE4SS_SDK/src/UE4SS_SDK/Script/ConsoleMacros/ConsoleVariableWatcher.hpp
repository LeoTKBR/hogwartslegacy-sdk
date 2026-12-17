#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UWatchedConsoleVariableBool;
    class UWatchedConsoleVariableFloat;
    class UWatchedConsoleVariableInt;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AConsoleVariableWatcher : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<UWatchedConsoleVariableBool*> BoolVariables{}; // 0x248
        TArray<UWatchedConsoleVariableFloat*> FloatVariables{}; // 0x258
        TArray<UWatchedConsoleVariableInt*> IntVariables{}; // 0x268
        uint8 padding_1[0x10]{}; // 0x278

        // Functions.
        static void WatchIntConsoleVariable(UObject* WorldContextObject, FString& ConsoleVariable, UWatchedConsoleVariableInt*& Variable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:WatchIntConsoleVariable", 32)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Variable, UWatchedConsoleVariableInt*, 0x18)
        }
        static void WatchFloatConsoleVariable(UObject* WorldContextObject, FString& ConsoleVariable, UWatchedConsoleVariableFloat*& Variable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:WatchFloatConsoleVariable", 32)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Variable, UWatchedConsoleVariableFloat*, 0x18)
        }
        static void WatchBoolConsoleVariable(UObject* WorldContextObject, FString& ConsoleVariable, UWatchedConsoleVariableBool*& Variable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:WatchBoolConsoleVariable", 32)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Variable, UWatchedConsoleVariableBool*, 0x18)
        }
        static void SetConsoleVariableAsInt(FString& ConsoleVariable, int32 Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:SetConsoleVariableAsInt", 21)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x14)
        }
        static void SetConsoleVariableAsFloat(FString& ConsoleVariable, float Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:SetConsoleVariableAsFloat", 21)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x14)
        }
        static void SetConsoleVariableAsBool(FString& ConsoleVariable, bool Value, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:SetConsoleVariableAsBool", 18)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x11)
        }
        static void GetConsoleVariableAsInt(FString& ConsoleVariable, int32& Value, bool& bExists, int32 DefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:GetConsoleVariableAsInt", 28)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x14)
        }
        static void GetConsoleVariableAsFloat(FString& ConsoleVariable, float& Value, bool& bExists, float DefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:GetConsoleVariableAsFloat", 28)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x14)
        }
        static void GetConsoleVariableAsBool(FString& ConsoleVariable, bool& bValue, bool& bExists, bool bDefaultValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:GetConsoleVariableAsBool", 19)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDefaultValue, bool, 0x12)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValue, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x11)
        }
        static void CreateConsoleVariableAsInt(FString& ConsoleVariable, int32 DefaultValue, FString& Help, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:CreateConsoleVariableAsInt", 41)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Help, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void CreateConsoleVariableAsFloat(FString& ConsoleVariable, float DefaultValue, FString& Help, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:CreateConsoleVariableAsFloat", 41)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Help, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void CreateConsoleVariableAsBool(FString& ConsoleVariable, bool DefaultValue, FString& Help, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:CreateConsoleVariableAsBool", 41)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Help, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void ConsoleVariableExists(FString& ConsoleVariable, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableWatcher:ConsoleVariableExists", 17)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableWatcher")
            UE_COPY_PROPERTY_CUSTOM(ConsoleVariable, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
    };


}
