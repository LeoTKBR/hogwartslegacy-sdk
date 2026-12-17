#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostProcessingFXCurveSet.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_PostProcessingCurves : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        FPostProcessingFXCurveSet Curves{}; // 0x80

        // Functions.
    };


}
