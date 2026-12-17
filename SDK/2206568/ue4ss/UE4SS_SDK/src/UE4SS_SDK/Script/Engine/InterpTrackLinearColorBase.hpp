#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrack.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackLinearColorBase : public WSDK::UInterpTrack
    {
    public:
        // Properties.
        FInterpCurveLinearColor LinearColorTrack{}; // 0x70
        float CurveTension{}; // 0x88
        uint8 padding_1[0x4]{}; // 0x8C

        // Functions.
    };


}
