#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeModulator : public WSDK::USoundNode
    {
    public:
        // Properties.
        float PitchMin{}; // 0x48
        float PitchMax{}; // 0x4C
        float VolumeMin{}; // 0x50
        float VolumeMax{}; // 0x54

        // Functions.
    };


}
