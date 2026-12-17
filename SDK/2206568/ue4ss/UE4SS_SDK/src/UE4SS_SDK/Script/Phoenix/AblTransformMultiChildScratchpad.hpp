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
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTransformMultiChildScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        TArray<UAblTaskConditionScratchpad*> TaskConditionScratchpads{}; // 0x28
        uint8 padding_1[0x78]{}; // 0x38

        // Functions.
    };


}
