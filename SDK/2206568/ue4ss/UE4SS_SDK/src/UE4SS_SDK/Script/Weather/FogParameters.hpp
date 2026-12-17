#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFogParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x200;
        }

        FFogParameters& operator=(const FFogParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FExpHeightFogParametersOverride Params{}; // 0x0
        bool bFollowCamera{}; // 0x1F8
        uint8 padding_1[0x7]{}; // 0x1F9

        // Functions.
    };


}
