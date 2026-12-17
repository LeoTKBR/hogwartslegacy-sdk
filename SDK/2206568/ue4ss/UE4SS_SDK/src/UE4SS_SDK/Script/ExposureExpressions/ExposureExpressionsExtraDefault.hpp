#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FExposureExpressionsExtraDefault
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FExposureExpressionsExtraDefault& operator=(const FExposureExpressionsExtraDefault& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FName Name{}; // 0x8
        int32 Targets{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14

        // Functions.
    };


}
