#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimelineLinearColorTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FTimelineLinearColorTrack& operator=(const FTimelineLinearColorTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveLinearColor* LinearColorCurve{}; // 0x0
        FScriptDelegate InterpFunc{}; // 0x8
        FName TrackName{}; // 0x18
        FName LinearColorPropertyName{}; // 0x20
        uint8 padding_1[0x18]{}; // 0x28

        // Functions.
    };


}
