#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeLooping : public WSDK::USoundNode
    {
    public:
        // Properties.
        int32 LoopCount{}; // 0x48
        uint8 bLoopIndefinitely : 1{}; // 0x4C (0x1)
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
