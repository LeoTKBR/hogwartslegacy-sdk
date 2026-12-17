#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixTrackingVolume.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2B8
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ARandomEncounterVolume : public WSDK::APhoenixTrackingVolume
    {
    public:
        // Properties.
        FString EncounterDBName{}; // 0x2B8
        float SearchRadius{}; // 0x2C8
        uint8 padding_1[0x4]{}; // 0x2CC

        // Functions.
    };


}
