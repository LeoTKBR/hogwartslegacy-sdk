#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FOptionalTriplet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FOptionalTriplet& operator=(const FOptionalTriplet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bValidA{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float ValueA{}; // 0x4
        bool bValidB{}; // 0x8
        uint8 padding_2[0x3]{}; // 0x9
        float ValueB{}; // 0xC
        bool bValidC{}; // 0x10
        uint8 padding_3[0x3]{}; // 0x11
        float ValueC{}; // 0x14

        // Functions.
    };


}
