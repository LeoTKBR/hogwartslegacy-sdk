#ifndef UE4SS_SDK_STR_TransientDungeonListData_HPP
#define UE4SS_SDK_STR_TransientDungeonListData_HPP

struct FSTR_TransientDungeonListData
{
    TSoftObjectPtr<class UObject> DungeonLevel_22_1B909F1B45DAB8DE19FA1DB1EDC5E06E;   // 0x0000 (size: 0x28)
    TEnumAsByte<E_AVA_DungeonType::Type> DungeonType_45_F06005E04113C868C62C34BF4DEFBD0F; // 0x0028 (size: 0x1)
    FText DungeonExitLoadingString_10_AFD20E184FEFCE0AB40516AECC2308EF;               // 0x0030 (size: 0x18)
    FText DungeonSecondExitLoadingString_11_EEA1C03747D63DF8E3447CBF0AB626C0;         // 0x0048 (size: 0x18)
    FDatabaseMissionList MissionLock_79_B387E1884865CD0458C000A4FC2BF020;             // 0x0060 (size: 0x8)
    FString MissionStepLock_18_3646E44640C23B240ADC41B2E74C7FAF;                      // 0x0068 (size: 0x10)
    bool OpenAfterMission_20_67CE71084024CBEC6F312E8C64F0334A;                        // 0x0078 (size: 0x1)
    bool IsExit_24_13CCD899417A0521CDB8CA89362BE27B;                                  // 0x0079 (size: 0x1)
    bool TurnOffGeo_26_60E935D84E8A37AF810B7C88FF05E725;                              // 0x007A (size: 0x1)
    bool TurnOffMarker_28_1D3F535F42B8D5FD0F75B4A53CE9CF24;                           // 0x007B (size: 0x1)
    FString BeaconText_35_C2DDF61E47FE7ECF261E42B88CBF3866;                           // 0x0080 (size: 0x10)
    bool BlockerCollisionOff_40_1836710A4788F6F6EB027BB989ECE5F7;                     // 0x0090 (size: 0x1)
    bool DisableCompanionsOnEnter_41_4B98035A4AA9FD7A7C9F6CB6E1BD84E9;                // 0x0091 (size: 0x1)
    bool UseMissionCheck_48_706A1F3F4F19D797C93B00AE265B935F;                         // 0x0092 (size: 0x1)
    TEnumAsByte<MissionStatus> MissionStateRequired_51_139E1A694FD2CEAC4FE4E5BA27B6FD2F; // 0x0093 (size: 0x1)
    bool UseStatCheck_54_9FBB181242C242C916B5479158BEB1DF;                            // 0x0094 (size: 0x1)
    FStatList StatName_57_4AD1EF074651EE6BD61A6F87191DFD48;                           // 0x0098 (size: 0x8)
    int32 NeededStatValue_60_213B82E94C857F5A4C234BB211C76940;                        // 0x00A0 (size: 0x4)
    bool UseLockCheck_63_A8222B174F799917CB412BAFC7C8BF99;                            // 0x00A4 (size: 0x1)
    FName LockID_66_B28D9A4F42216A5B6D4353AD836A9C5B;                                 // 0x00A8 (size: 0x8)
    ELockStates NeededLockState_70_DEF8CADB4E99DAFC6E074BB1D2047F9B;                  // 0x00B0 (size: 0x1)
    bool RequireSwitch_73_97DBE2C3456172541E60A7AA6BE3B38B;                           // 0x00B1 (size: 0x1)
    bool UseTimeOfDayCheck_75_FEECC4144D102F1BA341E886EFF74C3F;                       // 0x00B2 (size: 0x1)
    float DayOrNight_78_7C985BDA4C66395B81AE22A7A9392938;                             // 0x00B4 (size: 0x4)

}; // Size: 0xB8

#endif
