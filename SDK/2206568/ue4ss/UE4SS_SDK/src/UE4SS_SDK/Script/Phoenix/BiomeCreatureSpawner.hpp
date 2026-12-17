#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DynamicObjectVolume.hpp>

namespace WSDK
{
    // Super Size: 0x1720
    // Size: 0x1728 (unaligned: 0x1728, alignment: 0x8)
    class RC_UE4SS_SDK_API ABiomeCreatureSpawner : public WSDK::ADynamicObjectVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1720

        // Functions.
    };


}
