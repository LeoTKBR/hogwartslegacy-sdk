#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimRateGetter.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimRateGetter_SyncAnimationPosition : public WSDK::UAblAnimRateGetter
    {
    public:
        // Properties.
        FRuntimeFloatCurve DeltaToPlayRate{}; // 0x28
        float MinimumPlayRate{}; // 0xB0
        float MaximumPlayRate{}; // 0xB4
        TSubclassOf<UAblAbility> RequiredAbility{}; // 0xB8

        // Functions.
    };


}
