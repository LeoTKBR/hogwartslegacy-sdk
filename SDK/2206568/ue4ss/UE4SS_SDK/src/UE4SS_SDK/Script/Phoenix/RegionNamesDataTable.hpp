#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERegionType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRegionNamesDataTable : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRegionNamesDataTable& operator=(const FRegionNamesDataTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERegionType RegionType{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FString RegionLocName{}; // 0x10
        int32 EnemyLevelMin{}; // 0x20
        int32 EnemyLevelMax{}; // 0x24

        // Functions.
    };


}
