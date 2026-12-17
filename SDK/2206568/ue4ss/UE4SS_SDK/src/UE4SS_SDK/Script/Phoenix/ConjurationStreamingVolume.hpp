#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AConjurationStreamingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x280

        // Functions.
    };


}
