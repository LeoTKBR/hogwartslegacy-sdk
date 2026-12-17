#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifier.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_InterpToStop : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        float StartSpeed{}; // 0x50
        float CurrentSpeed{}; // 0x54
        float InterpTime{}; // 0x58
        uint8 padding_1[0xC]{}; // 0x5C

        // Functions.
    };


}
