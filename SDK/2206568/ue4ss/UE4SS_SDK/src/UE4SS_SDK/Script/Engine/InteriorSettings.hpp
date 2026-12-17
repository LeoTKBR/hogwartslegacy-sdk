#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInteriorSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FInteriorSettings& operator=(const FInteriorSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsWorldSettings{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float ExteriorVolume{}; // 0x4
        float ExteriorTime{}; // 0x8
        float ExteriorLPF{}; // 0xC
        float ExteriorLPFTime{}; // 0x10
        float InteriorVolume{}; // 0x14
        float InteriorTime{}; // 0x18
        float InteriorLPF{}; // 0x1C
        float InteriorLPFTime{}; // 0x20

        // Functions.
    };


}
