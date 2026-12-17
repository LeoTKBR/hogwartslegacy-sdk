#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_EnemyAwareness_Base.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TargetAwareStateRateSource.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_EnemyAwareness_MatchingMultiAwarenessStates : public WSDK::UModFilter_EnemyAwareness_Base
    {
    public:
        // Properties.
        TArray<NPC_TargetAwareStateRateSource> MatchingAwarenessStates{}; // 0x30

        // Functions.
    };


}
