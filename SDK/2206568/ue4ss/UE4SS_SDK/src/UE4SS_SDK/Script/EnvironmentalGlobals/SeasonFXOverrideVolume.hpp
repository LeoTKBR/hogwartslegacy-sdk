#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/SeasonOverrideVolume.hpp>

namespace WSDK
{
    // Super Size: 0x290
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ASeasonFXOverrideVolume : public WSDK::ASeasonOverrideVolume
    {
    public:
        // Properties.
        ESeasonEnum SeasonOverride{}; // 0x290
        uint8 padding_1[0x3]{}; // 0x291
        int32 PhaseOverride{}; // 0x294

        // Functions.
    };


}
