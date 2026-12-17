#ifndef UE4SS_SDK_GameplayMods_HPP
#define UE4SS_SDK_GameplayMods_HPP

#include "GameplayMods_enums.hpp"

struct FGameplayProperty
{
    FName TypeName;                                                                   // 0x0000 (size: 0x8)
    FName UpdateFunctionName;                                                         // 0x0008 (size: 0x8)
    class UFunction* OnUpdatedCallback;                                               // 0x0010 (size: 0x8)
    bool bSkipUpdateOnTick;                                                           // 0x0018 (size: 0x1)
    TArray<TSubclassOf<class UModFilter>> SupportedOnAddModFilters;                   // 0x0020 (size: 0x10)
    TArray<TSubclassOf<class UModFilter>> SupportedOnApplyModFilters;                 // 0x0030 (size: 0x10)

}; // Size: 0x50

struct FGameplayPropertyEntry
{
}; // Size: 0x10

struct FGameplayPropertyNumeric : public FGameplayProperty
{
}; // Size: 0x50

struct FGameplayPropertySearchHelper
{
    int32 OffsetInObject;                                                             // 0x0008 (size: 0x4)
    int32 Depth;                                                                      // 0x000C (size: 0x4)
    FString CachedInternalName;                                                       // 0x0010 (size: 0x10)
    FString CachedDisplayName;                                                        // 0x0020 (size: 0x10)
    UClass* OwnerClass;                                                               // 0x0038 (size: 0x8)

}; // Size: 0x50

struct FGameplayProperty_Float : public FGameplayPropertyNumeric
{
    float Current;                                                                    // 0x0050 (size: 0x4)
    float Base;                                                                       // 0x0054 (size: 0x4)
    float Min;                                                                        // 0x0058 (size: 0x4)
    float Max;                                                                        // 0x005C (size: 0x4)

}; // Size: 0x90

struct FGameplayProperty_Int : public FGameplayPropertyNumeric
{
    int32 Current;                                                                    // 0x0050 (size: 0x4)
    int32 Base;                                                                       // 0x0054 (size: 0x4)
    int32 Min;                                                                        // 0x0058 (size: 0x4)
    int32 Max;                                                                        // 0x005C (size: 0x4)
    EPostCalculationRoundingType RoundingType;                                        // 0x0060 (size: 0x1)

}; // Size: 0x80

struct FModEntry
{
    class UGameplayPropertyMod* Modifier;                                             // 0x0000 (size: 0x8)
    class UFunction* InputValueProvider;                                              // 0x0008 (size: 0x8)
    class UGameplayModComponent* OwnerModComponent;                                   // 0x0010 (size: 0x8)
    FGuid Handle;                                                                     // 0x0018 (size: 0x10)
    float CurrentLifeTime;                                                            // 0x0028 (size: 0x4)
    bool bRemove;                                                                     // 0x002C (size: 0x1)

}; // Size: 0x30

struct FModFloatSettings : public FModSettingsNumeric
{
    float FixedAmount;                                                                // 0x0118 (size: 0x4)

}; // Size: 0x120

struct FModIntSettings : public FModSettingsNumeric
{
    int32 FixedAmount;                                                                // 0x0118 (size: 0x4)

}; // Size: 0x120

struct FModSettingsNumeric
{
    EPropModCalculationType CalculationType;                                          // 0x0000 (size: 0x1)
    ETimeBasedEffectType TimeBasedEffect;                                             // 0x0001 (size: 0x1)
    EInputModType ExternalInputEffect;                                                // 0x0002 (size: 0x1)
    FRuntimeFloatCurve TimeCurve;                                                     // 0x0008 (size: 0x88)
    FRuntimeFloatCurve InputCurve;                                                    // 0x0090 (size: 0x88)

}; // Size: 0x118

struct FModTarget
{
    bool bQueryBlueprints;                                                            // 0x0000 (size: 0x1)
    UClass* Class;                                                                    // 0x0008 (size: 0x8)
    FString PathToProperty;                                                           // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FPropertyList
{
    TArray<FGameplayPropertyEntry> Properties;                                        // 0x0000 (size: 0x10)
    bool bAutomaticallyAdded;                                                         // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FSelectableName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSelectableString
{
    FString String;                                                                   // 0x0000 (size: 0x10)

}; // Size: 0x10

class IModdable : public IInterface
{
}; // Size: 0x28

class IModdableCustomGather : public IInterface
{

    void GatherAssociatedModdables();
}; // Size: 0x28

class UGameplayModComponent : public UActorComponent
{
    TArray<FModEntry> ModEntries;                                                     // 0x00D0 (size: 0x10)
    TArray<FModEntry> LocalModEntries;                                                // 0x00E0 (size: 0x10)
    TArray<FModEntry> UnreplicatedModEntries;                                         // 0x00F0 (size: 0x10)
    TMap<UObject*, FPropertyList> ModdableObjectProperties;                           // 0x0100 (size: 0x50)

    void SetModBlackboardValue(const FGameplayTag& Tag, float Value, bool bForceRecomputeProperties);
    void ServerRemoveMod(const class UGameplayPropertyMod* InMod);
    void ServerRemoveGroup(const class UGameplayPropertyModGroup* InModGroup);
    void ServerAddMod(const class UGameplayPropertyMod* InMod);
    void ServerAddGroup(const class UGameplayPropertyModGroup* InModGroup);
    void RemoveTargetModdable(class UObject* InTarget);
    void RemoveModReplicated(const class UGameplayPropertyMod* InMod);
    void RemoveMod(const class UGameplayPropertyMod* InMod);
    void RemoveGroupReplicated(const class UGameplayPropertyModGroup* InModGroup);
    void RemoveGroup(const class UGameplayPropertyModGroup* InModGroup);
    void OnRep_ModEntries();
    void GetModBlackboardValue(const FGameplayTag& Tag, float& OutValue);
    void ExpungeTargetModdable(class UObject* InTarget);
    void DelayedRemoveMod(const class UGameplayPropertyMod* InMod);
    void ClientRemoveModManualReplication(const class UGameplayPropertyMod* InMod);
    void ClientRemoveGroupManualReplication(const class UGameplayPropertyModGroup* InModGroup);
    void ClientAddModManualReplication(const class UGameplayPropertyMod* InMod);
    void ClientAddGroupManualReplication(const class UGameplayPropertyModGroup* InModGroup);
    void AutoDetectModdables();
    void AddTargetModdable(class UObject* InTarget);
    void AddModReplicated(const class UGameplayPropertyMod* InMod);
    void AddMod(const class UGameplayPropertyMod* InMod);
    void AddGroupReplicated(const class UGameplayPropertyModGroup* InModGroup);
    void AddGroup(const class UGameplayPropertyModGroup* InModGroup);
}; // Size: 0x1A0

class UGameplayPropertyMod : public UDataAsset
{
    FModTarget ModTarget;                                                             // 0x0030 (size: 0x20)
    bool bEvaluateInputOnAddOnly;                                                     // 0x0050 (size: 0x1)
    EModExternalInputMethod ExternalInputSource;                                      // 0x0051 (size: 0x1)
    FSelectableName ExternalInputFunction;                                            // 0x0054 (size: 0x8)
    FGameplayTag ExternalInputTag;                                                    // 0x005C (size: 0x8)
    float LifeTime;                                                                   // 0x0064 (size: 0x4)
    bool bApplyOnceOnly;                                                              // 0x0068 (size: 0x1)
    bool bDelayedRemoveAfterUse;                                                      // 0x0069 (size: 0x1)
    bool bStackable;                                                                  // 0x006A (size: 0x1)
    TArray<UModFilter*> ModAddFilters;                                                // 0x0070 (size: 0x10)
    TArray<UModFilter*> ModApplyFilters;                                              // 0x0080 (size: 0x10)
    TArray<UModExtension*> ModExtensions;                                             // 0x0090 (size: 0x10)

    void OnModRemoved_BP(class UObject* InTargetObject);
    void OnModApplied_BP(class UObject* InTargetObject, bool bFirstTime);
    void OnModAdded_BP(class UObject* InTargetObject);
}; // Size: 0xA0

class UGameplayPropertyModGroup : public UDataAsset
{
    TArray<UGameplayPropertyMod*> Modifiers;                                          // 0x0030 (size: 0x10)

    void OnRemoved(class UObject* TargetObject);
    void OnAdded(class UObject* TargetObject);
}; // Size: 0x40

class UGameplayPropertyModNumeric : public UGameplayPropertyMod
{
    FModFloatSettings FloatSettings;                                                  // 0x00A0 (size: 0x120)
    FModIntSettings IntSettings;                                                      // 0x01C0 (size: 0x120)

}; // Size: 0x2E0

class UModExtension : public UObject
{
}; // Size: 0x28

class UModFilter : public UPrimaryDataAsset
{
}; // Size: 0x30

#endif
