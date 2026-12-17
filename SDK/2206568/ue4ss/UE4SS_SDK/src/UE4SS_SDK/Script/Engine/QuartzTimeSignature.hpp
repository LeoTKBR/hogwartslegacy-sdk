#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EQuartzTimeSignatureQuantization.hpp>
#include <UE4SS_SDK/Script/Engine/QuartzPulseOverrideStep.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FQuartzTimeSignature
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FQuartzTimeSignature& operator=(const FQuartzTimeSignature& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NumBeats{}; // 0x0
        EQuartzTimeSignatureQuantization BeatType{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        TArray<FQuartzPulseOverrideStep> OptionalPulseOverride{}; // 0x8

        // Functions.
    };


}
