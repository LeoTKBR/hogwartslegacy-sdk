#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameScheduler/ESchedulerMoonPhase.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_PhasesOfTheMoon : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        TArray<TEnumAsByte<ESchedulerMoonPhase>> MoonPhasesToCheck{}; // 0x38

        // Functions.
    };


}
