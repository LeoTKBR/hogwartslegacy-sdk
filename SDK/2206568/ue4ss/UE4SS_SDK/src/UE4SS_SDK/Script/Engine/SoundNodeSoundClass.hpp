#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    class USoundClass;

    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeSoundClass : public WSDK::USoundNode
    {
    public:
        // Properties.
        USoundClass* SoundClassOverride{}; // 0x48
        uint8 padding_1[0x8]{}; // 0x50

        // Functions.
    };


}
