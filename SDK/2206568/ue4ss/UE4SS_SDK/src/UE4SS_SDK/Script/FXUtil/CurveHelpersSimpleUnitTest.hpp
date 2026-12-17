#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/CurveHelpersUnitTest.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveHelpersSimpleUnitTest : public WSDK::UCurveHelpersUnitTest
    {
    public:
        // Properties.
        float Start{}; // 0xD8
        float Duration{}; // 0xDC

        // Functions.
    };


}
