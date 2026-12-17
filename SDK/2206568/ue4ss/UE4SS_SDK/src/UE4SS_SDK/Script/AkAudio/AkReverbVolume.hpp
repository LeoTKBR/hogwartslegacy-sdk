#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAuxBus;
    class UAkLateReverbComponent;

    // Super Size: 0x280
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AAkReverbVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x280
        uint8 padding_1[0x7]{}; // 0x281
        UAkAuxBus* AuxBus{}; // 0x288
        FString AuxBusName{}; // 0x290
        float SendLevel{}; // 0x2A0
        float FadeRate{}; // 0x2A4
        float Priority{}; // 0x2A8
        uint8 padding_2[0x4]{}; // 0x2AC
        UAkLateReverbComponent* LateReverbComponent{}; // 0x2B0

        // Functions.
    };


}
