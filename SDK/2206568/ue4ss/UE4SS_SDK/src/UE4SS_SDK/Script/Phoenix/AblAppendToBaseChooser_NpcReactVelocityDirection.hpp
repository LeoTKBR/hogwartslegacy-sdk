#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser_AppendToBaseChooser.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAppendToBaseChooser_NpcReactVelocityDirection : public WSDK::UAblAnimationTagChooser_AppendToBaseChooser
    {
    public:
        // Properties.
        bool bAllowForwardBackwardOnly{}; // 0x28
        bool bAllowLeftRightOnly{}; // 0x29
        bool bInverse{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
