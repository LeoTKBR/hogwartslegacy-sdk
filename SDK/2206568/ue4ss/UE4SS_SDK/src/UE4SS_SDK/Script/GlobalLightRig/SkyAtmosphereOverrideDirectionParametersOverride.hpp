#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereOverrideDirectionParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FSkyAtmosphereOverrideDirectionParametersOverride& operator=(const FSkyAtmosphereOverrideDirectionParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_LightDirection0 : 1{}; // 0x0 (0x1)
        uint8 bOverride_LightDirection1 : 1{}; // 0x0 (0x2)
        uint8 padding_1 : 1{}; // 0x0 (0x4)
        uint8 padding_2 : 1{}; // 0x0 (0x8)
        uint8 padding_3 : 1{}; // 0x0 (0x10)
        uint8 padding_4 : 1{}; // 0x0 (0x20)
        uint8 padding_5 : 1{}; // 0x0 (0x40)
        uint8 padding_6 : 1{}; // 0x0 (0x80)
        uint8 padding_7[0x3]{}; // 0x1
        FVector LightDirection0{}; // 0x4
        FVector LightDirection1{}; // 0x10

        // Functions.
    };


}
