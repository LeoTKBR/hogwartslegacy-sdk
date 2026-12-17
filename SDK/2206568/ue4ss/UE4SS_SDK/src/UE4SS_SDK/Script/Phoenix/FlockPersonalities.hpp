#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalityAnimate.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalityLagger.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalitySpacer.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalitySpinner.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalitySpooker.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockPersonalityWanderer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFlockPersonalities
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x180;
        }

        FFlockPersonalities& operator=(const FFlockPersonalities& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFlockPersonalityWanderer Wanderers{}; // 0x0
        bool bWanderers{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FFlockPersonalityLagger Laggers{}; // 0x30
        bool bLaggers{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51
        FFlockPersonalitySpacer Spacers{}; // 0x58
        bool bSpacers{}; // 0x78
        uint8 padding_3[0x7]{}; // 0x79
        FFlockPersonalitySpooker Spookers{}; // 0x80
        bool bSpookers{}; // 0xB8
        uint8 padding_4[0x7]{}; // 0xB9
        FFlockPersonalitySpinner Spinners{}; // 0xC0
        bool bSpinners{}; // 0xF8
        uint8 padding_5[0x7]{}; // 0xF9
        FFlockPersonalitySpinner AlternateSpinners{}; // 0x100
        bool bAlternateSpinners{}; // 0x138
        uint8 padding_6[0x7]{}; // 0x139
        FFlockPersonalityAnimate Animates{}; // 0x140
        bool bAnimates{}; // 0x178
        uint8 padding_7[0x7]{}; // 0x179

        // Functions.
    };


}
