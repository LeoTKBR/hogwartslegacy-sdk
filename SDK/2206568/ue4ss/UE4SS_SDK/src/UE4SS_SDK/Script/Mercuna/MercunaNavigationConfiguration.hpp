#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMercunaNavigationConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMercunaNavigationConfiguration& operator=(const FMercunaNavigationConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MaxPitch{}; // 0x0
        float MaxRoll{}; // 0x4
        float RollSensitivity{}; // 0x8
        bool MoveOnlyInLookDirection{}; // 0xC
        bool StopAtDestination{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE
        float HeightChangePenalty{}; // 0x10
        bool SmoothPaths{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        float LookAheadTime{}; // 0x18
        float RollAnticipationTime{}; // 0x1C

        // Functions.
    };


}
