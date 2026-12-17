#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRegionPopuplData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRegionPopuplData& operator=(const FRegionPopuplData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString IconName{}; // 0x0
        FString ItemName{}; // 0x10
        EBeaconType Type{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        int32 Total{}; // 0x24
        int32 TotalFinished{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C

        // Functions.
    };


}
