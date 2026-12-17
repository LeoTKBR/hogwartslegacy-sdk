#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAINoiseEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAINoiseEvent& operator=(const FAINoiseEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0x0
        FVector NoiseLocation{}; // 0x4
        float Loudness{}; // 0x10
        float MaxRange{}; // 0x14
        AActor* Instigator{}; // 0x18
        FName Tag{}; // 0x20
        uint8 padding_2[0x8]{}; // 0x28

        // Functions.
    };


}
