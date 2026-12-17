#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <UE4SS_SDK/Script/CreatureBehavior/EAreaUsageFlagSelection.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UOptionActorLocationWithinAreaFlagsConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        EAreaUsageFlagSelection AreaFlagSelection{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FOdcFlags CustomAreaFlags{}; // 0x2C

        // Functions.
    };


}
