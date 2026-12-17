#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroomBoostStat.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlyingBroomStats : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float BarrelRollCooldown{}; // 0x30
        float PassiveSpeedMultiplier{}; // 0x34
        float BoostSpeedMultiplier{}; // 0x38
        float MaxBoostAmount{}; // 0x3C
        uint8 padding_1[0x8]{}; // 0x40
        TArray<FFlyingBroomBoostStat> BoostStats{}; // 0x48
        float TurboSpeedMultiplier{}; // 0x58
        float TurboGateBoostGain{}; // 0x5C
        float TurboDecayRate{}; // 0x60
        float PostTurboBoostAmount{}; // 0x64

        // Functions.
    };


}
