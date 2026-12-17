#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/PostProcessExposureValues.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessExposureValuesEV100 : public WSDK::FPostProcessExposureValues
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPostProcessExposureValuesEV100& operator=(const FPostProcessExposureValuesEV100& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
