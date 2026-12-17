#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifier.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_QuadrupedSpine : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x50

        // Functions.
    };


}
