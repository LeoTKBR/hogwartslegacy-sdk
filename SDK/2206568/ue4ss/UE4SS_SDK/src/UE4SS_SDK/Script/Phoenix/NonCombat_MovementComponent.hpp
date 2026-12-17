#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_MovementComponent.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/NavAgent.hpp>

namespace WSDK
{
    // Super Size: 0xFB0
    // Size: 0xFC0 (unaligned: 0xFC0, alignment: 0x10)
    class RC_UE4SS_SDK_API UNonCombat_MovementComponent : public WSDK::UAmbulatory_MovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xFA8
        FNavAgent NavAgent{}; // 0xFB8

        // Functions.
    };


}
