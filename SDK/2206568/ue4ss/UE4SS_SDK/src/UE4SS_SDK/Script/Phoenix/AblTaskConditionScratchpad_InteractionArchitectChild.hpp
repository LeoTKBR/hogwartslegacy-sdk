#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskConditionScratchpad.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTaskConditionScratchpad_InteractionArchitectChild : public WSDK::UAblTaskConditionScratchpad
    {
    public:
        // Properties.
        UInteractionArchitectAsset* InteractionArchitectAsset{}; // 0x30

        // Functions.
    };


}
