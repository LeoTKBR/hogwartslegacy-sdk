#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsSeasonPhases : public WSDK::UDataAsset
    {
    public:
        // Properties.
        int32 FallPhases{}; // 0x30
        int32 WinterPhases{}; // 0x34
        int32 SpringPhases{}; // 0x38
        int32 SummerPhases{}; // 0x3C

        // Functions.
    };


}
