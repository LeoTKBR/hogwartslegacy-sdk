#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4020 (unaligned: 0x4020, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMapDungeonSaveData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4020;
        }

        FMapDungeonSaveData& operator=(const FMapDungeonSaveData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DungeonName{}; // 0x0
        uint8 padding_1[0x4010]{}; // 0x10

        // Functions.
    };


}
