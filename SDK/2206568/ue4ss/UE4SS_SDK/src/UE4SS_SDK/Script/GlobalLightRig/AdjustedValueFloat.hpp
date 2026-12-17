#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EAdjustedValueMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAdjustedValueFloat
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAdjustedValueFloat& operator=(const FAdjustedValueFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAdjustedValueMode Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Value{}; // 0x4
        float ClampMin{}; // 0x8
        bool bClampMin{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        float ClampMax{}; // 0x10
        bool bClampMax{}; // 0x14
        uint8 padding_3[0x3]{}; // 0x15
        float ValidateMin{}; // 0x18
        float ValidateMax{}; // 0x1C

        // Functions.
    };


}
