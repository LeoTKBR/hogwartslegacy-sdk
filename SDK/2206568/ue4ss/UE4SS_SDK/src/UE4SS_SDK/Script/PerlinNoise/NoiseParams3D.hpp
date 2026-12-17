#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNoiseParams3D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNoiseParams3D& operator=(const FNoiseParams3D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LumpinessX{}; // 0x0
        float LumpinessY{}; // 0x4
        float LumpinessZ{}; // 0x8
        float Amplitude{}; // 0xC
        float Seed{}; // 0x10
        bool bTilable{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
