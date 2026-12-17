#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereSkyOnlyColorParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSkyAtmosphereSkyOnlyColorParameter& operator=(const FSkyAtmosphereSkyOnlyColorParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Color{}; // 0x0
        float Intensity{}; // 0x10
        float Saturation{}; // 0x14

        // Functions.
    };


}
