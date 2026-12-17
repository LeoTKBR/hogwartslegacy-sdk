#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/EOdcPenaltyTableMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOdcPenaltyTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FOdcPenaltyTable& operator=(const FOdcPenaltyTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EOdcPenaltyTableMode Mode{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<uint8> PerFlagPenalties{}; // 0x8
        uint8 FixedPointDenominator{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
