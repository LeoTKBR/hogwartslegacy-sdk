#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapFXData.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapFXDataTable : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMapFXDataTable& operator=(const FMapFXDataTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMapFXData Overland{}; // 0x8
        FMapFXData Hogwarts{}; // 0x18
        FMapFXData Hogsmeade{}; // 0x28
        FMapFXData Dungeon{}; // 0x38

        // Functions.
    };


}
