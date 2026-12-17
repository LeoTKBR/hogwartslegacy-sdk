#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairBendConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FHairBendConstraint& operator=(const FHairBendConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool SolveBend{}; // 0x0
        bool ProjectBend{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float BendDamping{}; // 0x4
        float BendStiffness{}; // 0x8
        uint8 padding_2[0x4]{}; // 0xC
        FRuntimeFloatCurve BendScale{}; // 0x10

        // Functions.
    };


}
