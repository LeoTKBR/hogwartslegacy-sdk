#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/MissionName.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapDungeonSubdivisionTable : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMapDungeonSubdivisionTable& operator=(const FMapDungeonSubdivisionTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DungeonName{}; // 0x8
        FString OwnerName{}; // 0x18
        float PerceptionRadius{}; // 0x28
        float ZoomFactor{}; // 0x2C
        FMissionName MissionLock{}; // 0x30
        FString MissionStepLock{}; // 0x38
        bool OpenAfterMission{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
