#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifier.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_JumpNudge : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x50

        // Functions.
    };


}
