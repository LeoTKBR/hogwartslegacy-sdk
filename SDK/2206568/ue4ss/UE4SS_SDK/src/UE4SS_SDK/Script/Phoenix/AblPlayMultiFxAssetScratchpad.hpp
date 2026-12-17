#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblTaskConditionScratchpad;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayMultiFxAssetScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<UAblTaskConditionScratchpad*> TaskConditionScratchpads{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x40

        // Functions.
    };


}
