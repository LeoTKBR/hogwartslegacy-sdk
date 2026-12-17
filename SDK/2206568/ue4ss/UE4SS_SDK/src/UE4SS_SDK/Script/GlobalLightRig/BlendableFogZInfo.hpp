#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBlendableFogZInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FBlendableFogZInfo& operator=(const FBlendableFogZInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BaseZ{}; // 0x0
        float EyeZ{}; // 0x4
        float PlayerZ{}; // 0x8
        float CurrentZ{}; // 0xC
        bool bEyeZValid{}; // 0x10
        bool bPlayerZValid{}; // 0x11
        uint8 padding_1[0x2]{}; // 0x12

        // Functions.
    };


}
