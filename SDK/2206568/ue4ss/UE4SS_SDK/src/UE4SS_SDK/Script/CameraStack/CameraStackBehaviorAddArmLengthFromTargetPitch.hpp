#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAddArmLengthFromTargetPitch : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FRuntimeFloatCurve PitchToArmLengthOffsetCurve{}; // 0x1B8
        float InterpSpeed{}; // 0x240
        uint8 padding_1[0x14]{}; // 0x244

        // Functions.
    };


}
