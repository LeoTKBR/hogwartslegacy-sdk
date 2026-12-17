#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPhoenixCameraSettingsData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FPhoenixCameraSettingsData& operator=(const FPhoenixCameraSettingsData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FieldOfViewOffset{}; // 0x0
        float InputSensitivityDefault{}; // 0x4
        float InputSensitivityAiming{}; // 0x8
        float InputAccelerationDefault{}; // 0xC
        float InputAccelerationAiming{}; // 0x10
        float AimAssistStrength{}; // 0x14
        float GamepadDeadzone{}; // 0x18
        bool bGamepadSouthpaw{}; // 0x1C
        bool bGamepadAimingSwitch{}; // 0x1D
        bool bInvertX{}; // 0x1E
        bool bInvertY{}; // 0x1F
        bool bInvertFlightY{}; // 0x20
        bool bToggleAim{}; // 0x21
        uint8 padding_1[0x2]{}; // 0x22
        float FollowSpeed{}; // 0x24
        float CameraShake{}; // 0x28
        bool bCineCameraShake{}; // 0x2C
        bool bDepthOfField{}; // 0x2D
        bool bChromaticAberration{}; // 0x2E
        bool bFilmGrain{}; // 0x2F
        bool bMotionBlur{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        float MotionBlurAmount{}; // 0x34
        float DirectorCam_RotationInputSensitivity{}; // 0x38
        float DirectorCam_RotationInputAcceleration{}; // 0x3C
        float DirectorCam_RollInputSensitivity{}; // 0x40
        float DirectorCam_RollInputAcceleration{}; // 0x44
        float DirectorCam_RotationFiltering{}; // 0x48
        float DirectorCam_MoveInputSensitivity{}; // 0x4C
        float DirectorCam_MoveInputAcceleration{}; // 0x50
        float DirectorCam_PedestalInputSensitivity{}; // 0x54
        float DirectorCam_PedestalInputAcceleration{}; // 0x58
        float DirectorCam_MoveFiltering{}; // 0x5C
        float DirectorCam_ZoomInputSensitivity{}; // 0x60
        float DirectorCam_ZoomInputAcceleration{}; // 0x64
        float DirectorCam_ZoomFiltering{}; // 0x68
        float DirectorCam_FocusDistanceInputSensitivity{}; // 0x6C
        float DirectorCam_FocusDistanceInputAcceleration{}; // 0x70
        float DirectorCam_FocusDistanceFiltering{}; // 0x74
        float DirectorCam_Aperture{}; // 0x78
        float DirectorCam_AmbientIntensity{}; // 0x7C
        float DirectorCam_AmbientFrequency{}; // 0x80
        bool bDirectorCam_DollyInLocalSpace{}; // 0x84
        bool bDirectorCam_TruckInLocalSpace{}; // 0x85
        bool bDirectorCam_PedestalInLocalSpace{}; // 0x86
        bool bDirectorCam_SwitchRollAndZoomInput{}; // 0x87

        // Functions.
    };


}
