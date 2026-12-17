#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundAttenuationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundNode.hpp>

namespace WSDK
{
    class USoundAttenuation;

    // Super Size: 0x48
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundNodeAttenuation : public WSDK::USoundNode
    {
    public:
        // Properties.
        USoundAttenuation* AttenuationSettings{}; // 0x48
        FSoundAttenuationSettings AttenuationOverrides{}; // 0x50
        uint8 bOverrideAttenuation : 1{}; // 0x3F0 (0x1)
        uint8 padding_1[0x7]{}; // 0x3F1

        // Functions.
    };


}
