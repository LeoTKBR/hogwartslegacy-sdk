#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_FallingAssist : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        float MinSpeed{}; // 0x30
        float MaxSpeed{}; // 0x34
        float InterpToZero{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
