#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Wind/WindEnvelopeControllerCurveBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindEnvelopeControllerInlineCurve : public WSDK::UWindEnvelopeControllerCurveBase
    {
    public:
        // Properties.
        FRuntimeFloatCurve Envelope{}; // 0x28

        // Functions.
    };


}
