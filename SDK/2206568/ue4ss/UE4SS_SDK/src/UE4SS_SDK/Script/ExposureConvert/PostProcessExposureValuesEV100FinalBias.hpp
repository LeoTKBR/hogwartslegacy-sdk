#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/PostProcessExposureValuesEV100.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessExposureValuesEV100FinalBias : public WSDK::FPostProcessExposureValuesEV100
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FPostProcessExposureValuesEV100FinalBias& operator=(const FPostProcessExposureValuesEV100FinalBias& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AutoExposureCurveBias{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
