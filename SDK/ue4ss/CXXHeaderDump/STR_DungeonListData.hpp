#ifndef UE4SS_SDK_STR_DungeonListData_HPP
#define UE4SS_SDK_STR_DungeonListData_HPP

struct FSTR_DungeonListData
{
    TSoftObjectPtr<class UObject> DungeonLevel_25_E2033AD342DA77976931018970CD6D6B;   // 0x0000 (size: 0x28)
    FName DungeonType_32_32860A7741956D6E50F8B0974B291743;                            // 0x0028 (size: 0x8)
    FText DungeonExitLoadingString_35_770533B0483A10E0BF016EADC986F692;               // 0x0030 (size: 0x18)
    FText DungeonSecondExitLoadingString_38_D29803124098E77AFB1DC1B2F4DCB309;         // 0x0048 (size: 0x18)
    FMissionName MissionLock_44_34440BA848D5C4F6A7FD88A60954A2AD;                     // 0x0060 (size: 0x8)
    FString MissionStepLock_46_E0938961485608D96C8E5480DBB9B08E;                      // 0x0068 (size: 0x10)
    bool OpenAfterMission_45_DF4032E348372ED130F6AFB61D753C21;                        // 0x0078 (size: 0x1)

}; // Size: 0x79

#endif
