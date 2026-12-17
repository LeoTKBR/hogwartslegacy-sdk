#ifndef UE4SS_SDK_PhoenixUGC_HPP
#define UE4SS_SDK_PhoenixUGC_HPP

#include "PhoenixUGC_enums.hpp"

struct FDataTableExtension
{
    class UDataTable* AdditionalData;                                                 // 0x0000 (size: 0x8)
    class UDataTable* TableToAddTo;                                                   // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FRemovableCharacterPieceSlotsMask
{
    int32 BitMask;                                                                    // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FUGCPackage
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FString ContentDir;                                                               // 0x0010 (size: 0x10)
    FString PackagePath;                                                              // 0x0020 (size: 0x10)
    FString BaseDir;                                                                  // 0x0030 (size: 0x10)
    FString EngineVersion;                                                            // 0x0040 (size: 0x10)
    FString Author;                                                                   // 0x0050 (size: 0x10)
    FString Description;                                                              // 0x0060 (size: 0x10)
    int64 modId;                                                                      // 0x0070 (size: 0x8)
    int32 Version;                                                                    // 0x0078 (size: 0x4)

}; // Size: 0x80

class UCVarModifier : public UObject
{
    FString ConsoleVariableName;                                                      // 0x0028 (size: 0x10)
    FString ConsoleVariableValue;                                                     // 0x0038 (size: 0x10)

    void GetAllowedCVarNames();
}; // Size: 0x48

class UMakeReplaceableActorComponent : public UActorComponent
{
    TSubclassOf<class AActor> CompatibleReplacement;                                  // 0x00D0 (size: 0x8)

}; // Size: 0xD8

class UModCompositeDataTable : public UCompositeDataTable
{
    class UDataTable* BaseParentTable;                                                // 0x00E8 (size: 0x8)

}; // Size: 0xF0

class UModMutator : public UActorComponent
{
    TArray<FDataTableExtension> DataTableExtensions;                                  // 0x00D0 (size: 0x10)
    TArray<TSubclassOf<class UUserWidget>> WidgetsToOverride;                         // 0x00E0 (size: 0x10)
    TArray<TSubclassOf<class UUserWidget>> WidgetTypesForCreationNotification;        // 0x00F0 (size: 0x10)
    TArray<TSubclassOf<class AActor>> ActorTypesToOverride;                           // 0x0100 (size: 0x10)
    TArray<TSubclassOf<class AActor>> ActorTypesForSpawnNotifications;                // 0x0110 (size: 0x10)
    TArray<UCustomizableCharacterDefinition*> CustomCharDefsToModify;                 // 0x0120 (size: 0x10)
    TArray<FSoftObjectPath> CustomCharDefsToOverride;                                 // 0x0130 (size: 0x10)

    void RequestWidgetOverride(TSubclassOf<class UUserWidget> OriginalWidgetType, TSubclassOf<class UUserWidget>& NewWidgetType);
    void RequestActorOverride(TSubclassOf<class AActor> OriginalActorType, TSubclassOf<class AActor>& NewWidgetType);
    void ReceiveWidgetCreatedNotification_Internal(class UUserWidget* NewWidget);
    void ReceiveWidgetCreatedNotification(class UUserWidget* NewWidget, const class APlayerController* OwningPlayer);
    void ReceiveCustomCharacterDefOverrideNotification(const FSoftObjectPath& OriginalPath, FSoftObjectPath& NewPath);
    void ReceiveCustomCharacterDefModificationNotification(class UCustomizableCharacterDefinition* CCD);
    void ReceiveActorSpawnedNotification(class AActor* SpawnedActor);
}; // Size: 0x140

class UReplacementActorComponent : public UActorComponent
{
    TArray<TSubclassOf<class AActor>> ActorClassesToReplace;                          // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class UUGCBaseGameInstance : public UGameInstance
{
    class UUGCRegistry* UGCRegistry;                                                  // 0x01A8 (size: 0x8)

}; // Size: 0x1B0

class UUGCBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void LayerCCDOverTarget(class UCustomizableCharacterDefinition* NewCCD, class UCustomizableCharacterDefinition* TargetCCD, const FRemovableCharacterPieceSlotsMask SlotsToRemove, const bool bIncludeHead);
    void GetUGCRegistry(class UObject* WorldContextObject);
    void GetUGCDataTable(class UDataTable* BaseTable);
    void GetChildWidgetByName(const class UUserWidget* ParentWidget, const FName& WidgetName);
}; // Size: 0x28

class UUGCRegistry : public UObject
{
    TArray<FUGCPackage> UGCPackages;                                                  // 0x0028 (size: 0x10)
    TArray<UModMutator*> RegisteredMutators;                                          // 0x0040 (size: 0x10)
    TMap<UCustomizableCharacterDefinition*, UCustomizableCharacterDefinition*> RegisteredModifiedCCDs; // 0x0050 (size: 0x50)
    TMap<UDataTable*, UModCompositeDataTable*> ModdedTables;                          // 0x00A0 (size: 0x50)
    TMap<FName, FName> GearAppearanceIDsToModNameMap;                                 // 0x00F0 (size: 0x50)
    TMap<FName, FName> CustomizableCharacterDefNamesToModNameMap;                     // 0x0140 (size: 0x50)

    void GetModTableForBaseTable(class UDataTable* BaseTable);
    void ApplyAllOverridesInPackage(FUGCPackage Package);
    void ApplyAllCVarModifiersInPackage(FUGCPackage Package);
}; // Size: 0x190

#endif
