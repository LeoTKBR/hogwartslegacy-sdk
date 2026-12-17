#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/CurveHelpersSimpleUnitTest.hpp>
#include <UE4SS_SDK/Script/FXUtil/EasingFunction.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveHelpersEaseUnitTest : public WSDK::UCurveHelpersSimpleUnitTest
    {
    public:
        // Properties.
        FEasingFunction Easing{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xEC

        // Functions.
    };


}
