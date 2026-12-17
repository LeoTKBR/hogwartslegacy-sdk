#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorTargetPitchToPitch : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FRuntimeFloatCurve TargetPitchToPitchCurve{}; // 0x1B8
        float InterpSpeed{}; // 0x240
        float OutputInterpSpeed{}; // 0x244
        uint8 padding_1[0x20]{}; // 0x248

        // Functions.
    };


}
