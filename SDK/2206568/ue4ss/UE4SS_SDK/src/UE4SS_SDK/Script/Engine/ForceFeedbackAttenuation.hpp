#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ForceFeedbackAttenuationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UForceFeedbackAttenuation : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FForceFeedbackAttenuationSettings Attenuation{}; // 0x28

        // Functions.
    };


}
