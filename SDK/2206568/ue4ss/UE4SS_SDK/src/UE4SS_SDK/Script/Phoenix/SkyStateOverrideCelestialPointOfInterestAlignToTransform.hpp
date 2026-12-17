#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/SkyStateOverrideCelestialPointOfInterestAlignTo.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyStateOverrideCelestialPointOfInterestAlignToTransform : public WSDK::USkyStateOverrideCelestialPointOfInterestAlignTo
    {
    public:
        // Properties.
        UTransformProvider* OrientTo{}; // 0x50

        // Functions.
    };


}
