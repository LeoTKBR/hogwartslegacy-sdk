#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_StopAtEdge : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float TraceStartUp{}; // 0x30
        float TraceEndDown{}; // 0x34
        float DesiredDistanceFromEdge{}; // 0x38
        bool bDebug{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
    };


}
