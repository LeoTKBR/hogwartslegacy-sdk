#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarScalarCurve.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessingVarScalarCurveWithKill : public WSDK::FPostProcessingVarScalarCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FPostProcessingVarScalarCurveWithKill& operator=(const FPostProcessingVarScalarCurveWithKill& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bKillWhenDone{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
