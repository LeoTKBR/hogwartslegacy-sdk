#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapTierDescription.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTierDataTable : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FTierDataTable& operator=(const FTierDataTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EBeaconType BeaconType{}; // 0x8
        EBeaconState BeaconState{}; // 0x9
        bool CanFastTravel{}; // 0xA
        uint8 padding_1[0x1]{}; // 0xB
        FMapTierDescription Tier1{}; // 0xC
        FMapTierDescription Tier2{}; // 0x18
        FMapTierDescription Tier3{}; // 0x24
        FMapTierDescription Tier4{}; // 0x30
        FMapTierDescription Tier5{}; // 0x3C
        float IconScale{}; // 0x48
        float IconZoomScaleFactor{}; // 0x4C
        int32 IconPriority{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
