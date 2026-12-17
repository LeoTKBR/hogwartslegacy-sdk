#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFXUpdatePostProcessingCurveParameter.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessingFXCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FPostProcessingFXCurve& operator=(const FPostProcessingFXCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EFXUpdatePostProcessingCurveParameter Parameter{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FRuntimeFloatCurve Curve{}; // 0x8
        bool bKillWhenDone{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91

        // Functions.
    };


}
