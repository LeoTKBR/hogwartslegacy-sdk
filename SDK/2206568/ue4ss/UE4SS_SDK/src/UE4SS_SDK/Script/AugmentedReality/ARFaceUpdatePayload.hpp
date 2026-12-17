#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSessionPayload.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FARFaceUpdatePayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FARFaceUpdatePayload& operator=(const FARFaceUpdatePayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FARSessionPayload SessionPayload{}; // 0x0
        FVector LeftEyePosition{}; // 0x18
        FVector RightEyePosition{}; // 0x24
        FVector LookAtTarget{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
