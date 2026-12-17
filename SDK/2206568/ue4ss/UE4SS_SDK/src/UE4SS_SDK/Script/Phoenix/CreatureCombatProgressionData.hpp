#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureCombatStageSpecifier.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureCombatProgressionData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FCreatureCombatStageSpecifier> CombatStages{}; // 0x30
        bool bDebugDraw{}; // 0x40
        bool bEnableDebugStageIndex{}; // 0x41
        uint8 padding_1[0x2]{}; // 0x42
        int32 DebugStageIndex{}; // 0x44

        // Functions.
    };


}
