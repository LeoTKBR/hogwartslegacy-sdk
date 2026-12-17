#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/SeasonOverrideVolume.hpp>

namespace WSDK
{
    // Super Size: 0x290
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API APerSeasonFXOverrideVolume : public WSDK::ASeasonOverrideVolume
    {
    public:
        // Properties.
        ESeasonEnum FallOverride{}; // 0x290
        uint8 padding_1[0x3]{}; // 0x291
        int32 FallPhaseOverride{}; // 0x294
        ESeasonEnum WinterOverride{}; // 0x298
        uint8 padding_2[0x3]{}; // 0x299
        int32 WinterPhaseOverride{}; // 0x29C
        ESeasonEnum SpringOverride{}; // 0x2A0
        uint8 padding_3[0x3]{}; // 0x2A1
        int32 SpringPhaseOverride{}; // 0x2A4
        ESeasonEnum SummerOverride{}; // 0x2A8
        uint8 padding_4[0x3]{}; // 0x2A9
        int32 SummerPhaseOverride{}; // 0x2AC

        // Functions.
    };


}
