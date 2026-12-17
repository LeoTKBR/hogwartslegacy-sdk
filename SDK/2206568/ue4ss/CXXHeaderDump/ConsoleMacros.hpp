#ifndef UE4SS_SDK_ConsoleMacros_HPP
#define UE4SS_SDK_ConsoleMacros_HPP

#include "ConsoleMacros_enums.hpp"

struct FConsoleMacro : public FConsoleMacroCommandBase
{
    TArray<FName> Commands;                                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FConsoleMacroAnyName : public FConsoleMacroNameBase
{
}; // Size: 0x10

struct FConsoleMacroAnyNameWithRestore : public FConsoleMacroNameBase
{
}; // Size: 0x10

struct FConsoleMacroCommandBase
{
    class UConsoleMacroConsoleDelegate* ConsoleDelegate;                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FConsoleMacroEntry
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<FConsoleMacroAnyName> Commands;                                            // 0x0008 (size: 0x10)
    EConsoleMacroCommandScope Scope;                                                  // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FConsoleMacroGroup : public FConsoleMacroCommandBase
{
    TArray<FConsoleMacroShortcut> Commands;                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FConsoleMacroGroupEntry
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<FConsoleMacroShortcutEntry> Commands;                                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FConsoleMacroLevelName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FConsoleMacroName : public FConsoleMacroNameBase
{
}; // Size: 0x10

struct FConsoleMacroNameBase
{
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FConsoleMacroShortcut : public FConsoleMacroCommandBase
{
    FName BaseName;                                                                   // 0x0010 (size: 0x8)
    FName Command;                                                                    // 0x0018 (size: 0x8)
    FName Value;                                                                      // 0x0020 (size: 0x8)
    FName RestoreValue;                                                               // 0x0028 (size: 0x8)
    uint8 bNoQuery;                                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FConsoleMacroShortcutEntry : public FConsoleMacroShortcutEntryNameBase
{
    FName Name;                                                                       // 0x0030 (size: 0x8)
    bool bUseName;                                                                    // 0x0038 (size: 0x1)

}; // Size: 0x40

struct FConsoleMacroShortcutEntryNameBase
{
    FName Command;                                                                    // 0x0008 (size: 0x8)
    FName Value;                                                                      // 0x0010 (size: 0x8)
    FName RestoreValue;                                                               // 0x0018 (size: 0x8)
    FName AutoRestoreValue;                                                           // 0x0020 (size: 0x8)
    EConsoleMacroCommandScope Scope;                                                  // 0x0028 (size: 0x1)
    uint8 bNoQuery;                                                                   // 0x0029 (size: 0x1)
    uint8 bAutoRestoreValue;                                                          // 0x0029 (size: 0x1)

}; // Size: 0x30

struct FConsoleMacroShortcutEntryNameRequired : public FConsoleMacroShortcutEntryNameBase
{
    FName Name;                                                                       // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FConsoleMacroShortcutName : public FConsoleMacroNameBase
{
}; // Size: 0x10

struct FConsoleMacros
{
    TMap<FName, FConsoleMacroGroup> Groups;                                           // 0x0000 (size: 0x50)
    TMap<FName, FConsoleMacroShortcut> GeneralCommands;                               // 0x0050 (size: 0x50)
    TMap<FName, FConsoleMacro> GeneralMacros;                                         // 0x00A0 (size: 0x50)

}; // Size: 0xF0

struct FConsoleMacrosAutomation
{
    TArray<FConsoleMacroAnyNameWithRestore> OnBeginPlay;                              // 0x0000 (size: 0x10)
    TArray<FConsoleMacroAnyNameWithRestore> OnEndPlay;                                // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FConsoleMacrosAutomationLevel
{
    FConsoleMacrosAutomationLevelSelect Level;                                        // 0x0000 (size: 0x28)
    FConsoleMacrosAutomation Automation;                                              // 0x0028 (size: 0x20)
    int32 BlockEveryLevelAutomations;                                                 // 0x0048 (size: 0x4)

}; // Size: 0x50

struct FConsoleMacrosAutomationLevelSelect
{
    EConsoleMacrosAutomationLevelType Type;                                           // 0x0000 (size: 0x1)
    FConsoleMacroLevelName LevelName;                                                 // 0x0004 (size: 0x8)
    FString PartialLevelName;                                                         // 0x0010 (size: 0x10)
    bool bUseLevelName;                                                               // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FConsoleMacrosBlockAutomationLevel
{
    FConsoleMacrosAutomationLevelSelect Level;                                        // 0x0000 (size: 0x28)
    int32 BlockPhases;                                                                // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FConsoleVariableBoolValue
{
    bool bBool;                                                                       // 0x0000 (size: 0x1)
    bool bValid;                                                                      // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FConsoleVariableFlexValue
{
    int32 Integer;                                                                    // 0x0000 (size: 0x4)
    float float;                                                                      // 0x0004 (size: 0x4)
    FString String;                                                                   // 0x0008 (size: 0x10)
    uint8 bValidInteger;                                                              // 0x0018 (size: 0x1)
    uint8 bValidFloat;                                                                // 0x0018 (size: 0x1)
    uint8 bValidString;                                                               // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FConsoleVariableFloatValue
{
    float float;                                                                      // 0x0000 (size: 0x4)
    bool bValid;                                                                      // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FConsoleVariableIntegerValue
{
    int32 Integer;                                                                    // 0x0000 (size: 0x4)
    bool bValid;                                                                      // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FConsoleVariableLienEntry
{
    FString Variable;                                                                 // 0x0000 (size: 0x10)
    FConsoleVariableFlexValue Value;                                                  // 0x0010 (size: 0x20)
    float Priority;                                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FConsoleVariableStringValue
{
    FString String;                                                                   // 0x0000 (size: 0x10)
    bool bValid;                                                                      // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FUserConsoleVariable
{
    FString Variable;                                                                 // 0x0000 (size: 0x10)
    FString Help;                                                                     // 0x0010 (size: 0x10)
    int32 Builds;                                                                     // 0x0020 (size: 0x4)
    int32 SpecialUsage;                                                               // 0x0024 (size: 0x4)
    FName SpecialUsageName;                                                           // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FUserConsoleVariableBool : public FUserConsoleVariable
{
    bool bDefaultValue;                                                               // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FUserConsoleVariableFloat : public FUserConsoleVariable
{
    float DefaultValue;                                                               // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FUserConsoleVariableInt : public FUserConsoleVariable
{
    int32 DefaultValue;                                                               // 0x0030 (size: 0x4)

}; // Size: 0x38

class AConsoleVariableWatcher : public AActor
{
    TArray<UWatchedConsoleVariableBool*> BoolVariables;                               // 0x0248 (size: 0x10)
    TArray<UWatchedConsoleVariableFloat*> FloatVariables;                             // 0x0258 (size: 0x10)
    TArray<UWatchedConsoleVariableInt*> IntVariables;                                 // 0x0268 (size: 0x10)

    void WatchIntConsoleVariable(class UObject* WorldContextObject, FString ConsoleVariable, class UWatchedConsoleVariableInt*& Variable);
    void WatchFloatConsoleVariable(class UObject* WorldContextObject, FString ConsoleVariable, class UWatchedConsoleVariableFloat*& Variable);
    void WatchBoolConsoleVariable(class UObject* WorldContextObject, FString ConsoleVariable, class UWatchedConsoleVariableBool*& Variable);
    void SetConsoleVariableAsInt(FString ConsoleVariable, int32 Value, bool& bExists);
    void SetConsoleVariableAsFloat(FString ConsoleVariable, float Value, bool& bExists);
    void SetConsoleVariableAsBool(FString ConsoleVariable, bool Value, bool& bExists);
    void GetConsoleVariableAsInt(FString ConsoleVariable, int32& Value, bool& bExists, int32 DefaultValue);
    void GetConsoleVariableAsFloat(FString ConsoleVariable, float& Value, bool& bExists, float DefaultValue);
    void GetConsoleVariableAsBool(FString ConsoleVariable, bool& bValue, bool& bExists, bool bDefaultValue);
    void CreateConsoleVariableAsInt(FString ConsoleVariable, int32 DefaultValue, FString Help, bool& bSuccess);
    void CreateConsoleVariableAsFloat(FString ConsoleVariable, float DefaultValue, FString Help, bool& bSuccess);
    void CreateConsoleVariableAsBool(FString ConsoleVariable, bool DefaultValue, FString Help, bool& bSuccess);
    void ConsoleVariableExists(FString ConsoleVariable, bool& bExists);
}; // Size: 0x288

class UConsoleMacroConsoleDelegate : public UObject
{
    FName CommandKey;                                                                 // 0x0028 (size: 0x8)
    FString Command;                                                                  // 0x0030 (size: 0x10)
    FString Help;                                                                     // 0x0040 (size: 0x10)
    bool bHasExecuted;                                                                // 0x0050 (size: 0x1)

}; // Size: 0x60

class UConsoleMacroConsoleDelegateGroup : public UConsoleMacroConsoleDelegate
{
}; // Size: 0x60

class UConsoleMacroConsoleDelegateMacro : public UConsoleMacroConsoleDelegate
{
}; // Size: 0x60

class UConsoleMacroConsoleDelegateShortcut : public UConsoleMacroConsoleDelegate
{
}; // Size: 0x60

class UConsoleMacrosPluginDefinitions : public UObject
{
    TArray<FConsoleMacroGroupEntry> Groups;                                           // 0x0028 (size: 0x10)
    TArray<FConsoleMacroShortcutEntryNameRequired> Commands;                          // 0x0038 (size: 0x10)
    TArray<FConsoleMacroEntry> Macros;                                                // 0x0048 (size: 0x10)

}; // Size: 0x58

class UConsoleMacrosUserDefinitions : public UObject
{
    TArray<FConsoleMacroGroupEntry> Groups;                                           // 0x0028 (size: 0x10)
    TArray<FConsoleMacroShortcutEntryNameRequired> Commands;                          // 0x0038 (size: 0x10)
    TArray<FConsoleMacroEntry> Macros;                                                // 0x0048 (size: 0x10)
    TArray<FConsoleMacroAnyName> OnGameStartup;                                       // 0x0058 (size: 0x10)
    FConsoleMacrosAutomation EveryLevelAutomation;                                    // 0x0068 (size: 0x20)
    TArray<FConsoleMacrosAutomationLevel> PerLevelAutomation;                         // 0x0088 (size: 0x10)
    TArray<FConsoleMacrosBlockAutomationLevel> BlockLevelAutomation;                  // 0x0098 (size: 0x10)
    bool bRunOnGameStartup;                                                           // 0x00A8 (size: 0x1)
    bool bRunEveryLevelAutomation;                                                    // 0x00A9 (size: 0x1)
    bool bRunPerLevelAutomation;                                                      // 0x00AA (size: 0x1)
    bool bBlockAllAutomation;                                                         // 0x00AB (size: 0x1)
    FConsoleMacros LiveMacros;                                                        // 0x00B0 (size: 0xF0)

}; // Size: 0x1A0

class UConsoleVariableLienAsset : public UDataAsset
{
    TArray<FConsoleVariableLienEntry> ConsoleVariables;                               // 0x0030 (size: 0x10)

}; // Size: 0x40

class UConsoleVariableLienFunctionLibrary : public UBlueprintFunctionLibrary
{

    void ConsoleVariableRemoveLiens(class UObject* LienHolder, bool& bSuccess);
    void ConsoleVariableRemoveLien(class UObject* LienHolder, FString Variable, bool& bSuccess);
    void ConsoleVariableRemoveAssetLiens(class UObject* LienHolder, class UConsoleVariableLienAsset* LienAsset, bool& bSuccess);
    void ConsoleVariableHasLien(class UObject* LienHolder, FString Variable, bool& bHasALien);
    void ConsoleVariableHasAnyLiens(class UObject* LienHolder, bool& bHasALien);
    void ConsoleVariableAssetLiensActivate(class UObject* LienHolder, class UConsoleVariableLienAsset* LienAsset, bool& bSuccess, bool bActivate);
    void ConsoleVariableAddStringLien(class UObject* LienHolder, FString Variable, FString Value, bool& bSuccess, float Priority);
    void ConsoleVariableAddIntegerLien(class UObject* LienHolder, FString Variable, int32 Value, bool& bSuccess, float Priority);
    void ConsoleVariableAddFloatLien(class UObject* LienHolder, FString Variable, float Value, bool& bSuccess, float Priority);
    void ConsoleVariableAddDefaultLien(class UObject* LienHolder, FString Variable, bool& bSuccess, float Priority);
    void ConsoleVariableAddAssetLiens(class UObject* LienHolder, class UConsoleVariableLienAsset* LienAsset, bool& bSuccess);
}; // Size: 0x28

class UConsoleVariableLienSystem : public UObject
{
}; // Size: 0x40

class UUserConsoleVariables : public UDataAsset
{
    TArray<FUserConsoleVariableBool> Bools;                                           // 0x0030 (size: 0x10)
    TArray<FUserConsoleVariableFloat> Floats;                                         // 0x0040 (size: 0x10)
    TArray<FUserConsoleVariableInt> Ints;                                             // 0x0050 (size: 0x10)

}; // Size: 0x60

class UWatchedConsoleVariable : public UObject
{
    FString Variable;                                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UWatchedConsoleVariableBool : public UWatchedConsoleVariable
{
    FWatchedConsoleVariableBoolChangedEvent ChangedEvent;                             // 0x0038 (size: 0x10)
    void WatchedConsoleVariableDynamicDelegateBool(class UWatchedConsoleVariableBool* Variable);
    bool bValue;                                                                      // 0x0048 (size: 0x1)

}; // Size: 0x50

class UWatchedConsoleVariableFloat : public UWatchedConsoleVariable
{
    FWatchedConsoleVariableFloatChangedEvent ChangedEvent;                            // 0x0038 (size: 0x10)
    void WatchedConsoleVariableDynamicDelegateFloat(class UWatchedConsoleVariableFloat* Variable);
    float Value;                                                                      // 0x0048 (size: 0x4)

}; // Size: 0x50

class UWatchedConsoleVariableInt : public UWatchedConsoleVariable
{
    FWatchedConsoleVariableIntChangedEvent ChangedEvent;                              // 0x0038 (size: 0x10)
    void WatchedConsoleVariableDynamicDelegateInt(class UWatchedConsoleVariableInt* Variable);
    int32 Value;                                                                      // 0x0048 (size: 0x4)

}; // Size: 0x50

#endif
