#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterLocatorListLerpIndexDriver.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterLocatorListLerpIndexDriverFixedTime : public WSDK::USkinFXParameterLocatorListLerpIndexDriver
    {
    public:
        // Properties.
        float TotalLerpTime{}; // 0x28
        bool bLooped{}; // 0x2C
        bool bHermite{}; // 0x2D
        uint8 padding_1[0x2]{}; // 0x2E

        // Functions.
    };


}
