#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraTrackingFocusSettings.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/ECameraFocusMethod.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraFocusSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FCameraFocusSettings& operator=(const FCameraFocusSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECameraFocusMethod FocusMethod{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float ManualFocusDistance{}; // 0x4
        FCameraTrackingFocusSettings TrackingFocusSettings{}; // 0x8
        uint8 bDrawDebugFocusPlane : 1{}; // 0x40 (0x1)
        uint8 padding_2 : 1{}; // 0x40 (0x2)
        uint8 padding_3 : 1{}; // 0x40 (0x4)
        uint8 padding_4 : 1{}; // 0x40 (0x8)
        uint8 padding_5 : 1{}; // 0x40 (0x10)
        uint8 padding_6 : 1{}; // 0x40 (0x20)
        uint8 padding_7 : 1{}; // 0x40 (0x40)
        uint8 padding_8 : 1{}; // 0x40 (0x80)
        uint8 padding_9[0x3]{}; // 0x41
        FColor DebugFocusPlaneColor{}; // 0x44
        uint8 bSmoothFocusChanges : 1{}; // 0x48 (0x1)
        uint8 padding_10 : 1{}; // 0x48 (0x2)
        uint8 padding_11 : 1{}; // 0x48 (0x4)
        uint8 padding_12 : 1{}; // 0x48 (0x8)
        uint8 padding_13 : 1{}; // 0x48 (0x10)
        uint8 padding_14 : 1{}; // 0x48 (0x20)
        uint8 padding_15 : 1{}; // 0x48 (0x40)
        uint8 padding_16 : 1{}; // 0x48 (0x80)
        uint8 padding_17[0x3]{}; // 0x49
        float FocusSmoothingInterpSpeed{}; // 0x4C
        float FocusOffset{}; // 0x50
        uint8 padding_18[0x4]{}; // 0x54

        // Functions.
    };


}
