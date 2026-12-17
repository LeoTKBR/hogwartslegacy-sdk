#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorCollisionBase.hpp>

namespace WSDK
{
    // Super Size: 0x210
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCollisionPrediction : public WSDK::UCameraStackBehaviorCollisionBase
    {
    public:
        // Properties.
        float ForwardPredictionTime{}; // 0x210
        float ForwardPredictionStep{}; // 0x214
        int32 SweepCountPerUpdate{}; // 0x218
        float SecondsBetweenSweeps{}; // 0x21C
        bool bCheckForEyeOverlap{}; // 0x220
        uint8 padding_1[0x3]{}; // 0x221
        float BlendExponent{}; // 0x224
        float MinCollisionInterpSpeed{}; // 0x228
        float GridCellSize{}; // 0x22C
        float GridPointThreshold{}; // 0x230
        float GridDirectionThreshold{}; // 0x234
        uint8 padding_2[0x80]{}; // 0x238

        // Functions.
    };


}
