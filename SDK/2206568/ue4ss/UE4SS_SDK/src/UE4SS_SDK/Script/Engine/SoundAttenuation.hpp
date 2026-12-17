#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/SoundAttenuationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundAttenuation : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSoundAttenuationSettings Attenuation{}; // 0x28

        // Functions.
    };


}
