#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_NearbyCreatures : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        float Range{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
