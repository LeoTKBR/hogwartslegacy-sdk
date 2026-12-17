#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UAnimatedLightPluginSettings;

    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimatedLightWorldData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UAnimatedLightPluginSettings* Settings{}; // 0x28
        uint8 padding_1[0xF0]{}; // 0x30

        // Functions.
    };


}
