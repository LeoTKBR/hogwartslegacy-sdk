#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    class UAmbulatory_MovementComponent;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSpiderFallTumbleScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        UAmbulatory_MovementComponent* AmbulatoryMovementComponent{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x30

        // Functions.
    };


}
