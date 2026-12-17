#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_EdgeCheck : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float DetectMaxDistance{}; // 0x30
        float ComputeEdgeAtThreshhold{}; // 0x34
        float TraceRadius{}; // 0x38
        bool bDebugDraw{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float SafeDistanceFromEdge{}; // 0x40
        float EdgeOffsetSpeed{}; // 0x44

        // Functions.
    };


}
