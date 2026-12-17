#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EValueComparison.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_LootDrop_Base.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_LootDrop_RarityPercentageTarget : public WSDK::UModFilter_LootDrop_Base
    {
    public:
        // Properties.
        EValueComparison ComparisonOperator{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float TargetPercent{}; // 0x34

        // Functions.
    };


}
