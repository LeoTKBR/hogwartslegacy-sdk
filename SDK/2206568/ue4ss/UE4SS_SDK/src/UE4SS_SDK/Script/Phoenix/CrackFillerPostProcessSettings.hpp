#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCrackFillerPostProcessSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FCrackFillerPostProcessSettings& operator=(const FCrackFillerPostProcessSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor CutoffColor{}; // 0x0
        float CutoffDistance{}; // 0x10
        float SkyHoleSize{}; // 0x14
        float SkyHoleHardness{}; // 0x18

        // Functions.
    };


}
