#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogSecondParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FExpHeightFogSecondParametersRelative& operator=(const FExpHeightFogSecondParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAdjustedValueFloat FogDensity{}; // 0x0
        FAdjustedValueFloat FogHeightFalloff{}; // 0x20
        FAdjustedValueFloat FogHeightOffset{}; // 0x40

        // Functions.
    };


}
