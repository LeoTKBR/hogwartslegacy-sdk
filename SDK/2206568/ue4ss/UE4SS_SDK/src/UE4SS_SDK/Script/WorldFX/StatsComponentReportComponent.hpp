#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/WorldFX/StatsComponentReportSettings.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStatsComponentReportComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FStatsComponentReportSettings Report{}; // 0xD0
        uint32 OnReport{}; // 0xE8
        uint32 NextReport{}; // 0xEC

        // Functions.
    };


}
