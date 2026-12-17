#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskConditionScratchpad.hpp>

namespace WSDK
{
    class UIcarus3DMovementComponent;
    class URagdollControlComponent;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblRagdollControlCompConditionScratchpad : public WSDK::UAblTaskConditionScratchpad
    {
    public:
        // Properties.
        URagdollControlComponent* RagdollControlComp{}; // 0x30
        UIcarus3DMovementComponent* FlightMovementComp{}; // 0x38

        // Functions.
    };


}
