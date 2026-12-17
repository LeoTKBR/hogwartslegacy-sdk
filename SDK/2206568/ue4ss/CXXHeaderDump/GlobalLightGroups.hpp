#ifndef UE4SS_SDK_GlobalLightGroups_HPP
#define UE4SS_SDK_GlobalLightGroups_HPP

#include "GlobalLightGroups_enums.hpp"

struct FGlobalLightGroupsBoundComponent
{
    TWeakObjectPtr<class USceneComponent> ComponentPtr;                               // 0x0000 (size: 0x8)
    FLightGroupBoundComponentSettings Settings;                                       // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FGlobalLightGroupsBoundComponentList
{
    TArray<FGlobalLightGroupsBoundComponent> Components;                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGlobalLightGroupsBoundComponents
{
    TArray<FGlobalLightGroupsBoundComponentList> ComponentGroups;                     // 0x0000 (size: 0x10)
    FGlobalLightGroupsMask LastLightMask;                                             // 0x0010 (size: 0x8)
    FGlobalLightGroupsMask ForceUpdateMask;                                           // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FGlobalLightGroupsComponentSchedule
{
    TArray<FGlobalLightGroupsScheduleEntry> Schedule;                                 // 0x0000 (size: 0x10)
    uint8 bToggleChildren;                                                            // 0x0010 (size: 0x1)
    uint8 bPropagateToParent;                                                         // 0x0010 (size: 0x1)
    uint8 bDisabled;                                                                  // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FGlobalLightGroupsComponentSchedules
{
    TMap<TWeakObjectPtr<class ULightComponent>, FGlobalLightGroupsComponentSchedule> Schedules; // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FGlobalLightGroupsDebugTimeOfDay
{
    FDateTime DateTime;                                                               // 0x0000 (size: 0x8)
    FString DateTimeString;                                                           // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FGlobalLightGroupsFindBestRegion
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Priority;                                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FGlobalLightGroupsGroupName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FGlobalLightGroupsGroupSchedule
{
    int32 Group;                                                                      // 0x0000 (size: 0x4)
    TArray<FGlobalLightGroupsScheduleEntry> Schedule;                                 // 0x0008 (size: 0x10)
    FName HermesEvent;                                                                // 0x0018 (size: 0x8)
    bool bDisabled;                                                                   // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FGlobalLightGroupsGroupSchedules
{
    TMap<FName, FGlobalLightGroupsGroupSchedule> Schedules;                           // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FGlobalLightGroupsImportScheduleEntry : public FTableRowBase
{
    FName GroupName;                                                                  // 0x0008 (size: 0x8)
    int32 OnHour;                                                                     // 0x0010 (size: 0x4)
    int32 OnMinute;                                                                   // 0x0014 (size: 0x4)
    float OnRandMinutesMin;                                                           // 0x0018 (size: 0x4)
    float OnRandMinutesMax;                                                           // 0x001C (size: 0x4)
    int32 OffHour;                                                                    // 0x0020 (size: 0x4)
    int32 OffMinute;                                                                  // 0x0024 (size: 0x4)
    float OffRandMinutesMin;                                                          // 0x0028 (size: 0x4)
    float OffRandMinutesMax;                                                          // 0x002C (size: 0x4)
    bool bNormalizeForSeasons;                                                        // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FGlobalLightGroupsImportScheduleOptions
{
    EGlobalLightGroupsImportScheduleType Type;                                        // 0x0000 (size: 0x1)
    FGlobalLightGroupsImportScheduleOptionsAdvanced Advanced;                         // 0x0004 (size: 0x10)

}; // Size: 0x14

struct FGlobalLightGroupsImportScheduleOptionsAdvanced
{
    FName KeyNameFilter;                                                              // 0x0000 (size: 0x8)
    FName OverrideKeyNames;                                                           // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FGlobalLightGroupsImportScheduleTable
{
    class UDataTable* ScheduleTable;                                                  // 0x0000 (size: 0x8)
    FGlobalLightGroupsImportScheduleOptions ImportOptions;                            // 0x0008 (size: 0x14)

}; // Size: 0x20

struct FGlobalLightGroupsImportSunScheduleEntry : public FTableRowBase
{
    FName GroupName;                                                                  // 0x0008 (size: 0x8)
    EGlobalLightGroupsSunAngle OnAngle;                                               // 0x0010 (size: 0x1)
    EGlobalLightGroupsSunDirection OnDirection;                                       // 0x0011 (size: 0x1)
    float OnAngleOffset;                                                              // 0x0014 (size: 0x4)
    float OnRandMinutesMin;                                                           // 0x0018 (size: 0x4)
    float OnRandMinutesMax;                                                           // 0x001C (size: 0x4)
    EGlobalLightGroupsSunAngle OffAngle;                                              // 0x0020 (size: 0x1)
    EGlobalLightGroupsSunDirection OffDirection;                                      // 0x0021 (size: 0x1)
    float OffAngleOffset;                                                             // 0x0024 (size: 0x4)
    float OffRandMinutesMin;                                                          // 0x0028 (size: 0x4)
    float OffRandMinutesMax;                                                          // 0x002C (size: 0x4)

}; // Size: 0x30

struct FGlobalLightGroupsMask
{
    int64 Mask;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FGlobalLightGroupsMaskLock
{
    FGlobalLightGroupsMask LockedOnMask;                                              // 0x0000 (size: 0x8)
    FGlobalLightGroupsMask LockedOffMask;                                             // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FGlobalLightGroupsRegion
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FGlobalLightGroupsGroupSchedules GroupSchedules;                                  // 0x0008 (size: 0x50)
    class UGlobalLightGroupsGroupNameMap* GroupNameMap;                               // 0x0058 (size: 0x8)
    FGlobalLightGroupsBoundComponents BoundComponents;                                // 0x0060 (size: 0x20)
    FGlobalLightGroupsMask LightMaskTarget;                                           // 0x0080 (size: 0x8)
    FGlobalLightGroupsMaskLock LockState;                                             // 0x0088 (size: 0x10)
    FGlobalLightGroupsMask LightMask;                                                 // 0x0098 (size: 0x8)
    FGlobalLightGroupsMask LastMask;                                                  // 0x00A0 (size: 0x8)
    bool bInitialEventsSent;                                                          // 0x00A8 (size: 0x1)

}; // Size: 0xB0

struct FGlobalLightGroupsRegionGroupName
{
    FName Region;                                                                     // 0x0000 (size: 0x8)
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FGlobalLightGroupsRegionGroups
{
    FName Region;                                                                     // 0x0000 (size: 0x8)
    TArray<FName> Groups;                                                             // 0x0008 (size: 0x10)
    class UGlobalLightGroupsNamedGroupSchedules* GroupSchedules;                      // 0x0018 (size: 0x8)
    class UGlobalLightGroupsNamedLightComponentSchedules* LightComponentSchedules;    // 0x0020 (size: 0x8)
    bool bForceGroup0OffGroup1On;                                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FGlobalLightGroupsRegionName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FGlobalLightGroupsSchedule
{
    TArray<FGlobalLightGroupsTimeOnOff> ScheduleEntries;                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGlobalLightGroupsScheduleDebugMap
{
    TArray<FGlobalLightGroupsScheduleDebugMapEntry> Schedules;                        // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGlobalLightGroupsScheduleDebugMapEntry
{
    FName Key;                                                                        // 0x0000 (size: 0x8)
    TArray<FString> ScheduleEntries;                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FGlobalLightGroupsScheduleEntry
{
    FGlobalLightGroupsTimeOnOff OnOff;                                                // 0x0000 (size: 0x50)
    FGlobalLightGroupsTimeSpanOnOff State;                                            // 0x0050 (size: 0x18)

}; // Size: 0x68

struct FGlobalLightGroupsScheduleMap
{
    TMap<FName, FGlobalLightGroupsSchedule> Schedules;                                // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FGlobalLightGroupsTimeHMS
{
    int32 Hour;                                                                       // 0x0000 (size: 0x4)
    int32 Minute;                                                                     // 0x0004 (size: 0x4)
    int32 Second;                                                                     // 0x0008 (size: 0x4)
    float VarianceMinutesMin;                                                         // 0x000C (size: 0x4)
    float VarianceMinutesMax;                                                         // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FGlobalLightGroupsTimeHMSOnOff
{
    FGlobalLightGroupsTimeHMS On;                                                     // 0x0000 (size: 0x14)
    FGlobalLightGroupsTimeHMS Off;                                                    // 0x0014 (size: 0x14)
    bool bNormalizeForSeasons;                                                        // 0x0028 (size: 0x1)

}; // Size: 0x2C

struct FGlobalLightGroupsTimeOnOff
{
    FGlobalLightGroupsTimeHMSOnOff TimeOnOff;                                         // 0x0000 (size: 0x2C)
    FGlobalLightGroupsTimeSunOnOff SunOnOff;                                          // 0x002C (size: 0x20)
    bool bUseTime;                                                                    // 0x004C (size: 0x1)

}; // Size: 0x50

struct FGlobalLightGroupsTimeSpanOnOff
{
    FTimespan NextOn;                                                                 // 0x0000 (size: 0x8)
    FTimespan NextOff;                                                                // 0x0008 (size: 0x8)
    FGlobalLightGroupsTimeSpanOnOffState State;                                       // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FGlobalLightGroupsTimeSpanOnOffState
{
    uint8 State;                                                                      // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FGlobalLightGroupsTimeSun
{
    EGlobalLightGroupsSunAngle Angle;                                                 // 0x0000 (size: 0x1)
    EGlobalLightGroupsSunDirection Direction;                                         // 0x0001 (size: 0x1)
    float AngleOffset;                                                                // 0x0004 (size: 0x4)
    float VarianceMinutesMin;                                                         // 0x0008 (size: 0x4)
    float VarianceMinutesMax;                                                         // 0x000C (size: 0x4)

}; // Size: 0x10

struct FGlobalLightGroupsTimeSunOnOff
{
    FGlobalLightGroupsTimeSun On;                                                     // 0x0000 (size: 0x10)
    FGlobalLightGroupsTimeSun Off;                                                    // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FGlobalLightGroupsUpdateTime
{
    FTimespan Time;                                                                   // 0x0000 (size: 0x8)
    FTimespan SolarTime;                                                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLightComponentMessage
{
    class USceneComponent* Component;                                                 // 0x0000 (size: 0x8)
    FName Name;                                                                       // 0x0008 (size: 0x8)
    bool bIsOn;                                                                       // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FLightComponentSchedule
{
    TArray<FGlobalLightGroupsScheduleEntry> Schedule;                                 // 0x0000 (size: 0x10)
    FName Name;                                                                       // 0x0010 (size: 0x8)
    FName HermesEvent;                                                                // 0x0018 (size: 0x8)
    uint8 bToggleChildren;                                                            // 0x0020 (size: 0x1)
    uint8 bDisabled;                                                                  // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FLightComponentScheduleName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FLightComponentSchedules
{
    TMap<TWeakObjectPtr<class USceneComponent>, FLightComponentSchedule> Schedules;   // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FLightGroupBoundComponentSettings
{
    FName FXName;                                                                     // 0x0000 (size: 0x8)
    ELightOnOffFXTargetType FXType;                                                   // 0x0008 (size: 0x1)
    ELightOnOffFXTargetMode FXMode;                                                   // 0x0009 (size: 0x1)
    uint8 bInvertOnOff;                                                               // 0x000A (size: 0x1)
    uint8 bPropagateToChildren;                                                       // 0x000A (size: 0x1)

}; // Size: 0xC

struct FLightGroupMessage
{
    FName Region;                                                                     // 0x0000 (size: 0x8)
    FName Name;                                                                       // 0x0008 (size: 0x8)
    bool bIsOn;                                                                       // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FLightGroupSettings
{
    FName Region;                                                                     // 0x0000 (size: 0x8)
    FGlobalLightGroupsGroupName Group;                                                // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FLightGroupSettingsOptional
{
    FName Region;                                                                     // 0x0000 (size: 0x8)
    FGlobalLightGroupsGroupName Group;                                                // 0x0008 (size: 0x8)
    bool bSetGroup;                                                                   // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FLightGroupWindowMaterialsBuilder
{
    FName WindowGroupMaterialParameter;                                               // 0x0000 (size: 0x8)
    int32 LightGroup;                                                                 // 0x0008 (size: 0x4)
    TArray<UMeshComponent*> RelevantMaterialMeshes;                                   // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FLightGroupWindowMaterialsResources
{
    TArray<UMaterialInstanceDynamic*> SwappedMaterials;                               // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FLightOnOffFX
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FLightSwitchFX TurnOnFX;                                                          // 0x0008 (size: 0x18)
    FLightSwitchFX TurnOffFX;                                                         // 0x0020 (size: 0x18)

}; // Size: 0x38

struct FLightOnOffFXTarget
{
    class USceneComponent* SceneComponent;                                            // 0x0000 (size: 0x8)
    bool bOnOff;                                                                      // 0x0008 (size: 0x1)

}; // Size: 0x10

struct FLightOnOffFXTargetList
{
    TArray<FLightOnOffFXTarget> Targets;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FLightSwitchFX
{
    class UNiagaraSystem* NiagaraFX;                                                  // 0x0000 (size: 0x8)
    class UAkAudioEvent* SoundFX;                                                     // 0x0008 (size: 0x8)
    TSubclassOf<class USceneComponent> AttachComponent;                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSolarTime
{
    FTimespan Time;                                                                   // 0x0000 (size: 0x8)

}; // Size: 0x8

class AGlobalLightGroupsMaster : public AActor
{
    class UGlobalLightGroupsRegionGroupMap* RegionGroupMap;                           // 0x0248 (size: 0x8)
    FGlobalLightGroupsMasterRegionEvent RegionEvent;                                  // 0x0250 (size: 0x10)
    void GlobalLightGroupsRegionEvent(FName Region, bool Activate);
    TMap<FName, FGlobalLightGroupsRegion> RegionMap;                                  // 0x0260 (size: 0x50)
    FLightComponentSchedules LightComponentSchedules;                                 // 0x02B0 (size: 0x50)
    FName LastRegion;                                                                 // 0x0300 (size: 0x8)
    FName ActiveRegion;                                                               // 0x0308 (size: 0x8)

}; // Size: 0x310

class ALightGroupActorBase : public AActor
{
    FLightGroupSettings Settings;                                                     // 0x0250 (size: 0x10)

    void GetLightRegionGroup(FName& Region, FName& Group);
    void GetLightGroupRegion(FName& Region);
    void GetLightGroupIndex(int32& GroupNumber);
    void GetLightGroup(FName& Group);
}; // Size: 0x268

class ALightGroupDeclareRegion : public AVolume
{
    FGlobalLightGroupsRegionName RegionName;                                          // 0x0288 (size: 0x8)
    class ULightOnOffFXList* FXList;                                                  // 0x0290 (size: 0x8)
    float Priority;                                                                   // 0x0298 (size: 0x4)
    bool bUnbounded;                                                                  // 0x029C (size: 0x1)

}; // Size: 0x2A0

class ALightGroupDefineNewRegion : public AVolume
{
    FGlobalLightGroupsRegionGroups RegionGroups;                                      // 0x0288 (size: 0x30)
    class ULightOnOffFXList* FXList;                                                  // 0x02B8 (size: 0x8)
    float Priority;                                                                   // 0x02C0 (size: 0x4)
    bool bUnbounded;                                                                  // 0x02C4 (size: 0x1)

}; // Size: 0x2C8

class ALightGroupWindowMaterialsVolume : public AActor
{
    class ULightGroupComponent* LightGroup;                                           // 0x0248 (size: 0x8)
    FName WindowGroupMaterialParameter;                                               // 0x0250 (size: 0x8)
    FLightGroupWindowMaterialsResources Resources;                                    // 0x0258 (size: 0x10)

    void RefreshBuildResults();
}; // Size: 0x268

class IInterface_GlobalLightGroupsRegionVolume : public IInterface
{
}; // Size: 0x28

class IInterface_LightRegionGroup : public IInterface
{
}; // Size: 0x28

class UDEPRECATED_GlobalLightGroupsRegionDefinition : public UDataAsset
{
}; // Size: 0x30

class UGlobalLightGroupsGroupNameMap : public UObject
{
    TMap<FName, int32> NameGroupMap;                                                  // 0x0028 (size: 0x50)
    TArray<FName> GroupNames;                                                         // 0x0078 (size: 0x10)
    class UGlobalLightGroupsNamedGroupSchedules* GroupSchedules;                      // 0x0088 (size: 0x8)
    class UGlobalLightGroupsNamedLightComponentSchedules* LightComponentSchedules;    // 0x0090 (size: 0x8)
    int32 ReferenceCount;                                                             // 0x0098 (size: 0x4)
    bool bForceGroup0OffGroup1On;                                                     // 0x009C (size: 0x1)

}; // Size: 0xA0

class UGlobalLightGroupsLibrary : public UBlueprintFunctionLibrary
{

    void ValidLightGroup(class UObject* WorldContextObject, FName Region, FName Group, bool& bValid);
    void ValidateMyRegion(class UObject* WorldContextObject, FName Region, FName& ValidRegion);
    void UnbindComponentVisibility(class UObject* WorldContextObject, FName Region, FName Group, class USceneComponent* SceneComponent);
    void UnbindComponentsVisibility(class UObject* WorldContextObject, FName Region, FName Group);
    void TurnOnLightGroups(class UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask);
    void TurnOnLightGroup(class UObject* WorldContextObject, FName Region, FName Group);
    void TurnOffLightGroups(class UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask);
    void TurnOffLightGroup(class UObject* WorldContextObject, FName Region, FName Group);
    void TestLightRegionAndGroup(FName RegionA, FName GroupA, FName RegionB, FName GroupB, bool& bMatch);
    void SetLightGroupLocks(class UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask, EGlobalLightGroupsMaskLockState State);
    void SetLightGroupLock(class UObject* WorldContextObject, FName Region, FName Group, EGlobalLightGroupsMaskLockState State);
    void RemoveLightComponentSchedule(class UObject* WorldContextObject, class USceneComponent* light);
    void NamesLightGroupsMask(class UObject* WorldContextObject, FName Region, const TArray<FName>& Groups);
    void NameLightGroupsMask(class UObject* WorldContextObject, FName Region, const FName& Group);
    void MakeTimeOnOffSun(const FGlobalLightGroupsTimeSunOnOff& SunOnOff);
    void MakeTimeOnOffHMS(const FGlobalLightGroupsTimeHMSOnOff& TimeOnOff);
    void LockAllLightGroups(class UObject* WorldContextObject, FName Region);
    void LightGroupMessageDelegate__DelegateSignature(const class UObject* Caller, const FLightGroupMessage& Message);
    void LightGroupGetHermesEvent(class UObject* WorldContextObject, FName Region, FName Group, FName& HermesEvent);
    void LightGroupEnableHermesEvent(class UObject* WorldContextObject, FName Region, FName Group, FName HermesEvent);
    void LightGroupDisableHermesEvent(class UObject* WorldContextObject, FName Region, FName Group);
    void LightComponentSetSchedule(class UObject* WorldContextObject, class USceneComponent* light, FName ScheduleName, bool& bSuccess, bool bToggleChildren);
    void LightComponentScheduleToggleChildren(class UObject* WorldContextObject, class USceneComponent* light, bool bToggleChildren);
    void LightComponentMessageDelegate__DelegateSignature(const class UObject* Caller, const FLightComponentMessage& Message);
    void LightComponentIsScheduled(class UObject* WorldContextObject, class USceneComponent* light, bool& bIsScheduled);
    void LightComponentGetScheduleName(class UObject* WorldContextObject, class USceneComponent* light, FName& ScheduleName);
    void LightComponentGetHermesEvent(class UObject* WorldContextObject, class USceneComponent* light, FName& HermesEvent);
    void LightComponentEnableHermesEvent(class UObject* WorldContextObject, class USceneComponent* light, FName HermesEvent);
    void LightComponentDisableHermesEvent(class UObject* WorldContextObject, class USceneComponent* light);
    void IsLightComponentScheduleEnabled(class UObject* WorldContextObject, class USceneComponent* light, bool& bEnabled);
    void HermesGetLightGroupMessageDelegateName(FHermesGetLightGroupMessageDelegateNameEvent Event, FName& EventName);
    void HermesGetLightComponentMessageDelegateName(FHermesGetLightComponentMessageDelegateNameEvent Event, FName& EventName);
    void HermesBindLightGroupMessage(FHermesBindLightGroupMessageEvent Event, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindLightComponentMessage(FHermesBindLightComponentMessageEvent Event, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void GetRegionFromLocation(class UObject* WorldContextObject, FVector Location, FName& Region);
    void GetRegionFromActor(class UObject* WorldContextObject, class AActor* Actor, FName& Region);
    void GetMyRegion(class UObject* WorldContextObject, FName& Region);
    void GetLightGroupLock(class UObject* WorldContextObject, FName Region, FName Group, EGlobalLightGroupsMaskLockState& State);
    void GetGlobalLightGroupsMaster(class UObject* WorldContextObject, class AGlobalLightGroupsMaster*& GlobalLightGroupsMaster);
    void EnableLightGroupSchedule(class UObject* WorldContextObject, FName Region, FName Group);
    void EnableLightComponentSchedule(class UObject* WorldContextObject, class USceneComponent* light);
    void DisableLightGroupSchedule(class UObject* WorldContextObject, FName Region, FName Group);
    void DisableLightComponentSchedule(class UObject* WorldContextObject, class USceneComponent* light);
    void Conv_RegionDropDownToRegionName(FGlobalLightGroupsRegionName RegionDropdown);
    void Conv_GroupDropDownToLightComponentScheduleName(FLightComponentScheduleName LightComponentScheduleDropdown);
    void Conv_GroupDropDownToGroupName(FGlobalLightGroupsGroupName GroupDropdown);
    void ClearAllLightGroupLocks(class UObject* WorldContextObject, FName Region);
    void CheckLightGroups(class UObject* WorldContextObject, FName Region, FGlobalLightGroupsMask GroupMask, bool& bIsOn);
    void CheckLightGroup(class UObject* WorldContextObject, FName Region, FName Group, bool& bIsOn);
    void BindComponentVisibility(class UObject* WorldContextObject, FName Region, FName Group, class USceneComponent* SceneComponent, FLightGroupBoundComponentSettings Settings);
    void BindComponentsVisibility(class UObject* WorldContextObject, FName Region, FName Group, const TArray<USceneComponent*>& SceneComponents, FLightGroupBoundComponentSettings Settings);
}; // Size: 0x28

class UGlobalLightGroupsNamedGroupSchedules : public UGlobalLightGroupsNamedSchedules
{
}; // Size: 0x80

class UGlobalLightGroupsNamedLightComponentSchedules : public UGlobalLightGroupsNamedSchedules
{
}; // Size: 0x80

class UGlobalLightGroupsNamedSchedules : public UDataAsset
{
    FGlobalLightGroupsScheduleMap ScheduleMap;                                        // 0x0030 (size: 0x50)

    void RebuildSchedules();
}; // Size: 0x80

class UGlobalLightGroupsRegionGroupDirectory : public UObject
{
    class UGlobalLightGroupsRegionGroupRegistry* Registry;                            // 0x0028 (size: 0x8)
    class UGlobalLightGroupsWorldRegionGroupMap* WorldRegionGroupMap;                 // 0x0030 (size: 0x8)

}; // Size: 0x38

class UGlobalLightGroupsRegionGroupMap : public UObject
{
    TMap<FName, UGlobalLightGroupsGroupNameMap*> RegionMap;                           // 0x0028 (size: 0x50)

}; // Size: 0xA0

class UGlobalLightGroupsRegionGroupRegistry : public UDataAsset
{
    TArray<FGlobalLightGroupsRegionGroups> RegionGroups;                              // 0x0030 (size: 0x10)
    class UGlobalLightGroupsNamedLightComponentSchedules* RegionFreeLightComponentSchedules; // 0x0040 (size: 0x8)

}; // Size: 0x48

class UGlobalLightGroupsWindowMaterialsComponent : public UActorComponent
{
    FLightGroupSettingsOptional Settings;                                             // 0x00D8 (size: 0x14)
    FName WindowGroupMaterialParameter;                                               // 0x00EC (size: 0x8)
    FLightGroupWindowMaterialsResources Resources;                                    // 0x00F8 (size: 0x10)

    void RefreshBuildResults();
}; // Size: 0x110

class UGlobalLightGroupsWorldRegionGroupMap : public UObject
{
    TMap<UWorld*, UGlobalLightGroupsRegionGroupMap*> WorldMap;                        // 0x0028 (size: 0x50)
    class UGlobalLightGroupsRegionGroupMap* PresetMap;                                // 0x0078 (size: 0x8)

}; // Size: 0x80

class ULightGroupComponent : public UActorComponent
{
    FLightGroupSettings Settings;                                                     // 0x00D8 (size: 0x10)

    void GetLightRegionGroup(FName& Region, FName& Group);
    void GetLightGroupRegion(FName& Region);
    void GetLightGroupIndex(int32& GroupNumber);
    void GetLightGroup(FName& Group);
}; // Size: 0xF0

class ULightOnOffFXList : public UDataAsset
{
    TArray<FLightOnOffFX> FXList;                                                     // 0x0030 (size: 0x10)

}; // Size: 0x40

#endif
