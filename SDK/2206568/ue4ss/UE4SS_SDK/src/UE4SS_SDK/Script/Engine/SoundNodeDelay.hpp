#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeDelay : public WSDK::USoundNode
    {
    public:
        // Properties.
        float DelayMin{}; // 0x48
        float DelayMax{}; // 0x4C

        // Functions.
    };


}
