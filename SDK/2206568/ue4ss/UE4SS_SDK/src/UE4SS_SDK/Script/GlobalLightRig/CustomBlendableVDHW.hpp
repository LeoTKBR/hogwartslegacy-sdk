#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCustomBlendableVDHW
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FCustomBlendableVDHW& operator=(const FCustomBlendableVDHW& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_bMovingCameraSupport : 1{}; // 0x0 (0x1)
        uint8 bOverride_MovingCameraStartSpeed : 1{}; // 0x0 (0x2)
        uint8 bOverride_MovingCameraEndSpeed : 1{}; // 0x0 (0x4)
        uint8 bOverride_MovingCameraStartRotation : 1{}; // 0x0 (0x8)
        uint8 bOverride_MovingCameraEndRotation : 1{}; // 0x0 (0x10)
        uint8 bOverride_bExposureShiftSupport : 1{}; // 0x0 (0x20)
        uint8 bOverride_ExposureShiftStart : 1{}; // 0x0 (0x40)
        uint8 bOverride_ExposureShiftEnd : 1{}; // 0x0 (0x80)
        bool bMovingCameraSupport{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float MovingCameraStartSpeed{}; // 0x4
        float MovingCameraEndSpeed{}; // 0x8
        float MovingCameraStartRotation{}; // 0xC
        float MovingCameraEndRotation{}; // 0x10
        bool bExposureShiftSupport{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        float ExposureShiftStart{}; // 0x18
        float ExposureShiftEnd{}; // 0x1C

        // Functions.
    };


}
