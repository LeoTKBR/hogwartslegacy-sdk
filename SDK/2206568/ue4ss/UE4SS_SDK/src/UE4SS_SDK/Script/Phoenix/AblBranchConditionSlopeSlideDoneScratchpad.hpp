#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskConditionScratchpad.hpp>

namespace WSDK
{
    class UAmbulatory_MovementComponent;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionSlopeSlideDoneScratchpad : public WSDK::UAblTaskConditionScratchpad
    {
    public:
        // Properties.
        UAmbulatory_MovementComponent* MovementComp{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}
