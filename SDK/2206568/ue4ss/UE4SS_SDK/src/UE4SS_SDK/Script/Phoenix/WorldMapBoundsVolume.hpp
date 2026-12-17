#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldMapBoundsVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        bool IsWorldMap{}; // 0x280
        uint8 padding_1[0x7]{}; // 0x281
        FString MapName{}; // 0x288
        uint8 padding_2[0x20]{}; // 0x298

        // Functions.
    };


}
