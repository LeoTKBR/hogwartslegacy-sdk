#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAIStimulus
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FAIStimulus& operator=(const FAIStimulus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Age{}; // 0x0
        float ExpirationAge{}; // 0x4
        float Strength{}; // 0x8
        FVector StimulusLocation{}; // 0xC
        FVector ReceiverLocation{}; // 0x18
        FName Tag{}; // 0x24
        uint8 padding_1[0xC]{}; // 0x2C
        uint8 padding_2 : 1{}; // 0x38 (0x1)
        uint8 bSuccessfullySensed : 1{}; // 0x38 (0x2)
        uint8 padding_3[0x3]{}; // 0x39

        // Functions.
    };


}
