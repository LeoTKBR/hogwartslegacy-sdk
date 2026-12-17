#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_HouseElfData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNPC_HouseElfData& operator=(const FNPC_HouseElfData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UAblAbility> HidingAbility{}; // 0x0
        TSubclassOf<UAblAbility> SightedAbility{}; // 0x8
        TSubclassOf<UAblAbility> FleeAbility{}; // 0x10
        TSubclassOf<UAblAbility> BefriendAbility{}; // 0x18
        float ScaredTime{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
