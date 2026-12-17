#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAstronomyMiniGameSolutionEntry : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAstronomyMiniGameSolutionEntry& operator=(const FAstronomyMiniGameSolutionEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FOV{}; // 0x8
        FRotator Rotator{}; // 0xC
        float minFOV{}; // 0x18
        float maxFOV{}; // 0x1C
        float Log{}; // 0x20
        float FOVTolerance{}; // 0x24
        float RotationTolerance{}; // 0x28
        float HighlightIntensityMod{}; // 0x2C

        // Functions.
    };


}
