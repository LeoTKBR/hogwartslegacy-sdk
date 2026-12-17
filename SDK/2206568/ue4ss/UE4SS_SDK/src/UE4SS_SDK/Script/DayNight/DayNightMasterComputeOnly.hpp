#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UDayNightMasterComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ADayNightMasterComputeOnly : public WSDK::AActor
    {
    public:
        // Properties.
        UDayNightMasterComponent* DayNightMaster{}; // 0x248

        // Functions.
    };


}
