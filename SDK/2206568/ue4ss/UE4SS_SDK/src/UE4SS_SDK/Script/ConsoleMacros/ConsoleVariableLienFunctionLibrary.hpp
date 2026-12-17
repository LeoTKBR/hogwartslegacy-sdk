#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UConsoleVariableLienAsset;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UConsoleVariableLienFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void ConsoleVariableRemoveLiens(UObject* LienHolder, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableRemoveLiens", 9)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
        }
        static void ConsoleVariableRemoveLien(UObject* LienHolder, FString& Variable, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableRemoveLien", 25)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variable, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x18)
        }
        static void ConsoleVariableRemoveAssetLiens(UObject* LienHolder, UConsoleVariableLienAsset* LienAsset, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableRemoveAssetLiens", 17)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LienAsset, UConsoleVariableLienAsset*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        static void ConsoleVariableHasLien(UObject* LienHolder, FString& Variable, bool& bHasALien)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableHasLien", 25)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variable, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasALien, bool, 0x18)
        }
        static void ConsoleVariableHasAnyLiens(UObject* LienHolder, bool& bHasALien)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableHasAnyLiens", 9)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasALien, bool, 0x8)
        }
        static void ConsoleVariableAssetLiensActivate(UObject* LienHolder, UConsoleVariableLienAsset* LienAsset, bool& bSuccess, bool bActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableAssetLiensActivate", 18)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LienAsset, UConsoleVariableLienAsset*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bActivate, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        static void ConsoleVariableAddStringLien(UObject* LienHolder, FString& Variable, FString& Value, bool& bSuccess, float Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableAddStringLien", 48)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variable, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Priority, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
        }
        static void ConsoleVariableAddIntegerLien(UObject* LienHolder, FString& Variable, int32 Value, bool& bSuccess, float Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableAddIntegerLien", 36)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variable, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Priority, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1C)
        }
        static void ConsoleVariableAddFloatLien(UObject* LienHolder, FString& Variable, float Value, bool& bSuccess, float Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableAddFloatLien", 36)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variable, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Priority, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1C)
        }
        static void ConsoleVariableAddDefaultLien(UObject* LienHolder, FString& Variable, bool& bSuccess, float Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableAddDefaultLien", 32)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variable, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x18)
        }
        static void ConsoleVariableAddAssetLiens(UObject* LienHolder, UConsoleVariableLienAsset* LienAsset, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ConsoleMacros.ConsoleVariableLienFunctionLibrary:ConsoleVariableAddAssetLiens", 17)
            UE_SET_STATIC_SELF("/Script/ConsoleMacros.Default__ConsoleVariableLienFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(LienHolder, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LienAsset, UConsoleVariableLienAsset*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
    };


}
