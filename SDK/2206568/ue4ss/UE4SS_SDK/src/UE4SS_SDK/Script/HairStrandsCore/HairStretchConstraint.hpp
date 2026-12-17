#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairStretchConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FHairStretchConstraint& operator=(const FHairStretchConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool SolveStretch{}; // 0x0
        bool ProjectStretch{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float StretchDamping{}; // 0x4
        float StretchStiffness{}; // 0x8
        uint8 padding_2[0x4]{}; // 0xC
        FRuntimeFloatCurve StretchScale{}; // 0x10

        // Functions.
    };


}
