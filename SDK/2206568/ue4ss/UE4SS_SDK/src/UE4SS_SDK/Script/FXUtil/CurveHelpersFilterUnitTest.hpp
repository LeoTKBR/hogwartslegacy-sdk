#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/CurveHelpersUnitTest.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurveHelpersFilterUnitTest : public WSDK::UCurveHelpersUnitTest
    {
    public:
        // Properties.
        float TimeConstant{}; // 0xD8
        float Speed{}; // 0xDC
        float SolveTolerance{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xE4

        // Functions.
    };


}
