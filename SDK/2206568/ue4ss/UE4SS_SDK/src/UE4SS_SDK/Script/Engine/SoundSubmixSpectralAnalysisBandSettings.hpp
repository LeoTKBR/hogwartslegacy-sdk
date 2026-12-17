#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSoundSubmixSpectralAnalysisBandSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSoundSubmixSpectralAnalysisBandSettings& operator=(const FSoundSubmixSpectralAnalysisBandSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BandFrequency{}; // 0x0
        int32 AttackTimeMsec{}; // 0x4
        int32 ReleaseTimeMsec{}; // 0x8
        float QFactor{}; // 0xC

        // Functions.
    };


}
