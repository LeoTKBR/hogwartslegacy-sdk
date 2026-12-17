#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESubLevelID.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationRedirectionVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        FVector RedirectionLocation{}; // 0x280
        bool ForceOverlandArea{}; // 0x28C
        ESubLevelID DeactivateIfLevelLoaded{}; // 0x28D
        uint8 padding_1[0x2]{}; // 0x28E

        // Functions.
    };


}
