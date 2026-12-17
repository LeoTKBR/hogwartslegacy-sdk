#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterLocatorListLerpIndexDriver.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterLocatorListLerpIndexDriverCurve : public WSDK::USkinFXParameterLocatorListLerpIndexDriver
    {
    public:
        // Properties.
        UCurveFloat* Curve{}; // 0x28
        bool bHermite{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
