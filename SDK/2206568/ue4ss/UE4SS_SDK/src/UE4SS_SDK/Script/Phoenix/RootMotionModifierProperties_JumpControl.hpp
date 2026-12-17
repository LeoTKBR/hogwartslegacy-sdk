#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/Phoenix/EJumpControlType.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_JumpControl : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float InitialSpeed{}; // 0x30
        float MaxSpeed{}; // 0x34
        float AccelerationInterpSpeed{}; // 0x38
        float BrakingInterpSpeed{}; // 0x3C
        EJumpControlType JumpControlType{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float BlendInTime{}; // 0x44

        // Functions.
    };


}
