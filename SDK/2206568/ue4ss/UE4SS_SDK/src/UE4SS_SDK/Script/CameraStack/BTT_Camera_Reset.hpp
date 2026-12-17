#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/BTT_Camera_Base.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Camera_Reset : public WSDK::UBTT_Camera_Base
    {
    public:
        // Properties.
        float ResetDuration{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74
        UCurveFloat* ResetCurve{}; // 0x78
        bool bCancelResetOnInput{}; // 0x80
        bool bSkipResetOnMouseInput{}; // 0x81
        bool bResetYaw{}; // 0x82
        bool bResetPitch{}; // 0x83
        bool bResetToPitchFoundOnStack{}; // 0x84
        uint8 padding_2[0x3]{}; // 0x85
        float PitchToResetTo{}; // 0x88
        uint8 padding_3[0x4]{}; // 0x8C

        // Functions.
    };


}
