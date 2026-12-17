#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapToolTipTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapZoomTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionLogData.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionRewardData.hpp>
#include <UE4SS_SDK/Script/Phoenix/RegionPopuplData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AMapCursor;
    class UBeaconInfo;

    // Super Size: 0x0
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapToolTipData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1B8;
        }

        FMapToolTipData& operator=(const FMapToolTipData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector InitialIconPosition{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        UBeaconInfo* BeaconInfo{}; // 0x10
        AMapCursor* CursorWidget{}; // 0x18
        FString Title{}; // 0x20
        FString Region{}; // 0x30
        FString Description{}; // 0x40
        FText Legend{}; // 0x50
        FMissionLogData MissionData{}; // 0x68
        int32 LevelRequirement{}; // 0x110
        uint8 padding_2[0x4]{}; // 0x114
        TArray<FMissionRewardData> MissionRewards{}; // 0x118
        EMapToolTipTypes Type{}; // 0x128
        uint8 padding_3[0x3]{}; // 0x129
        int32 Distance{}; // 0x12C
        bool ShouldShowDistance{}; // 0x130
        TEnumAsByte<EMapZoomTypes::Type> ZoomType{}; // 0x131
        uint8 padding_4[0x6]{}; // 0x132
        FString AvailableMissionsTitle{}; // 0x138
        bool ShouldShowAvailableMissions{}; // 0x148
        uint8 padding_5[0x7]{}; // 0x149
        TArray<FString> AvailableMissionNames{}; // 0x150
        TArray<FString> AvailableMissionIcons{}; // 0x160
        TArray<FLinearColor> AvailableMissionColors{}; // 0x170
        TArray<FRegionPopuplData> CollectionStats{}; // 0x180
        FString EnemyLevelString{}; // 0x190
        int32 EnemyLevelMin{}; // 0x1A0
        int32 EnemyLevelMax{}; // 0x1A4
        TArray<FLegendItemData> ButtonLegends{}; // 0x1A8

        // Functions.
    };


}
