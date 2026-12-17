#ifndef UE4SS_SDK_EditorCustomizationHelper_HPP
#define UE4SS_SDK_EditorCustomizationHelper_HPP

struct FCreatorValidationData
{
    bool bCreatorReady;                                                               // 0x0000 (size: 0x1)
    bool bHasUniqueCreatorName;                                                       // 0x0001 (size: 0x1)
    bool bHasScheduleFilter;                                                          // 0x0002 (size: 0x1)
    bool bHasDesiredLocations;                                                        // 0x0003 (size: 0x1)
    bool bHasValidLocationIDs;                                                        // 0x0004 (size: 0x1)
    bool bHasLocationData;                                                            // 0x0005 (size: 0x1)
    bool bHasScheduleData;                                                            // 0x0006 (size: 0x1)
    bool bHasEncounterData;                                                           // 0x0007 (size: 0x1)
    TArray<FDesiredLocationValidationData> DesiredLocations;                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCustomButtonWidget
{
}; // Size: 0x30

struct FDbDoubleColumnInfo
{
    FString SelectedDataColumn1;                                                      // 0x0000 (size: 0x10)
    FString SelectedDataColumn2;                                                      // 0x0010 (size: 0x10)
    TArray<FString> Column1DataList;                                                  // 0x0020 (size: 0x10)
    TArray<FString> Column2DataList;                                                  // 0x0030 (size: 0x10)

}; // Size: 0xD8

struct FDbEditorButtonWidget
{
}; // Size: 0x80

struct FDbEditorColumnDefault
{
}; // Size: 0x20

struct FDbSingleColumnInfo
{
    FString SelectedData;                                                             // 0x0000 (size: 0x10)
    TArray<FString> ColumnDataList;                                                   // 0x0010 (size: 0x10)
    FString WidgetItemName;                                                           // 0x0020 (size: 0x10)

}; // Size: 0x88

struct FDesiredLocationValidationData
{
    FString DesiredLocation;                                                          // 0x0000 (size: 0x10)
    bool bLocationAvailable;                                                          // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FKnowledgeInfo
{
    FString ObjectGroup;                                                              // 0x0000 (size: 0x10)
    TArray<FString> AllowedObjectGroupList;                                           // 0x0010 (size: 0x10)

}; // Size: 0x30

struct FLootDropInfo
{
    FString ObjectGroup;                                                              // 0x0000 (size: 0x10)
    TArray<FString> AllowedObjectGroupList;                                           // 0x0010 (size: 0x10)

}; // Size: 0x30

struct FNavAgent
{
    FName AgentName;                                                                  // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSelectableSubobjectName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSpawnSelectInfo
{
    FString ObjectType;                                                               // 0x0000 (size: 0x10)
    FString ObjectToSpawn;                                                            // 0x0010 (size: 0x10)
    TArray<FString> AllowedObjectTypeList;                                            // 0x0020 (size: 0x10)
    TArray<FString> FilteredObjectList;                                               // 0x0030 (size: 0x10)
    int32 MyIndex;                                                                    // 0x0064 (size: 0x4)
    bool bIsIndexed;                                                                  // 0x0068 (size: 0x1)
    bool bIsRedirected;                                                               // 0x0069 (size: 0x1)
    bool bIsExpanded;                                                                 // 0x006A (size: 0x1)
    FString GroupName;                                                                // 0x0070 (size: 0x10)

}; // Size: 0x80

#endif
