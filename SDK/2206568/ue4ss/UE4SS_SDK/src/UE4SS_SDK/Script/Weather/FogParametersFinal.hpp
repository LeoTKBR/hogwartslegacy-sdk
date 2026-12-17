#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFogParametersFinal
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E0;
        }

        FFogParametersFinal& operator=(const FFogParametersFinal& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FExpHeightFogParameters Params{}; // 0x0
        bool bFollowCamera{}; // 0x1D8
        uint8 padding_1[0x7]{}; // 0x1D9

        // Functions.
    };


}
