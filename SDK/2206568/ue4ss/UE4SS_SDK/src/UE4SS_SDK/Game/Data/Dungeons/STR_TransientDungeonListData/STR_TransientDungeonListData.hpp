#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Dungeons/BluePrints/E_AVA_DungeonType/E_AVA_DungeonType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/DatabaseMissionList.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockStates.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/StatList.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTR_TransientDungeonListData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FSTR_TransientDungeonListData& operator=(const FSTR_TransientDungeonListData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UObject> DungeonLevel_22_1B909F1B45DAB8DE19FA1DB1EDC5E06E{}; // 0x0
        TEnumAsByte<E_AVA_DungeonType::Type> DungeonType_45_F06005E04113C868C62C34BF4DEFBD0F{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FText DungeonExitLoadingString_10_AFD20E184FEFCE0AB40516AECC2308EF{}; // 0x30
        FText DungeonSecondExitLoadingString_11_EEA1C03747D63DF8E3447CBF0AB626C0{}; // 0x48
        FDatabaseMissionList MissionLock_79_B387E1884865CD0458C000A4FC2BF020{}; // 0x60
        FString MissionStepLock_18_3646E44640C23B240ADC41B2E74C7FAF{}; // 0x68
        bool OpenAfterMission_20_67CE71084024CBEC6F312E8C64F0334A{}; // 0x78
        bool IsExit_24_13CCD899417A0521CDB8CA89362BE27B{}; // 0x79
        bool TurnOffGeo_26_60E935D84E8A37AF810B7C88FF05E725{}; // 0x7A
        bool TurnOffMarker_28_1D3F535F42B8D5FD0F75B4A53CE9CF24{}; // 0x7B
        uint8 padding_2[0x4]{}; // 0x7C
        FString BeaconText_35_C2DDF61E47FE7ECF261E42B88CBF3866{}; // 0x80
        bool BlockerCollisionOff_40_1836710A4788F6F6EB027BB989ECE5F7{}; // 0x90
        bool DisableCompanionsOnEnter_41_4B98035A4AA9FD7A7C9F6CB6E1BD84E9{}; // 0x91
        bool UseMissionCheck_48_706A1F3F4F19D797C93B00AE265B935F{}; // 0x92
        TEnumAsByte<MissionStatus> MissionStateRequired_51_139E1A694FD2CEAC4FE4E5BA27B6FD2F{}; // 0x93
        bool UseStatCheck_54_9FBB181242C242C916B5479158BEB1DF{}; // 0x94
        uint8 padding_3[0x3]{}; // 0x95
        FStatList StatName_57_4AD1EF074651EE6BD61A6F87191DFD48{}; // 0x98
        int32 NeededStatValue_60_213B82E94C857F5A4C234BB211C76940{}; // 0xA0
        bool UseLockCheck_63_A8222B174F799917CB412BAFC7C8BF99{}; // 0xA4
        uint8 padding_4[0x3]{}; // 0xA5
        FName LockID_66_B28D9A4F42216A5B6D4353AD836A9C5B{}; // 0xA8
        ELockStates NeededLockState_70_DEF8CADB4E99DAFC6E074BB1D2047F9B{}; // 0xB0
        bool RequireSwitch_73_97DBE2C3456172541E60A7AA6BE3B38B{}; // 0xB1
        bool UseTimeOfDayCheck_75_FEECC4144D102F1BA341E886EFF74C3F{}; // 0xB2
        uint8 padding_5[0x1]{}; // 0xB3
        float DayOrNight_78_7C985BDA4C66395B81AE22A7A9392938{}; // 0xB4

        // Functions.
    };


}
