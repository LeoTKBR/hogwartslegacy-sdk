#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_NPCFollowSpline : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float StartSpeed{}; // 0x30
        bool bUseActualSpeedAsStartSpeed{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float Acceleration{}; // 0x38
        float MinSpeed{}; // 0x3C
        float MaxSpeed{}; // 0x40
        float RotationSpeed{}; // 0x44
        float MaxOffsetRadius{}; // 0x48
        float HoritzontalSpeed{}; // 0x4C
        FBTCustomAction SendActionAtEndOfSpline{}; // 0x50
        bool bDebug{}; // 0x5C
        uint8 padding_2[0x3]{}; // 0x5D

        // Functions.
    };


}
