#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureCombatDebugBehaviorType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureCombatDebugDisplayType.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureCombatData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        ECreatureCombatDebugDisplayType DrawDebug{}; // 0x30
        ECreatureCombatDebugBehaviorType ForceBehavior{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
