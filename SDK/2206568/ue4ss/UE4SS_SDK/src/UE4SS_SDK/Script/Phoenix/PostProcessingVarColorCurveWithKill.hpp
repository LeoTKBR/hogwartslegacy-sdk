#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarColorCurve.hpp>

namespace WSDK
{
    // Super Size: 0x218
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessingVarColorCurveWithKill : public WSDK::FPostProcessingVarColorCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x220;
        }

        FPostProcessingVarColorCurveWithKill& operator=(const FPostProcessingVarColorCurveWithKill& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bKillWhenDone{}; // 0x218
        uint8 padding_1[0x7]{}; // 0x219

        // Functions.
    };


}
