#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/NetworkEmulationProfileDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UNetworkSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        uint8 bVerifyPeer : 1{}; // 0x38 (0x1)
        uint8 bEnableMultiplayerWorldOriginRebasing : 1{}; // 0x38 (0x2)
        uint8 padding_1 : 1{}; // 0x38 (0x4)
        uint8 padding_2 : 1{}; // 0x38 (0x8)
        uint8 padding_3 : 1{}; // 0x38 (0x10)
        uint8 padding_4 : 1{}; // 0x38 (0x20)
        uint8 padding_5 : 1{}; // 0x38 (0x40)
        uint8 padding_6 : 1{}; // 0x38 (0x80)
        uint8 padding_7[0x3]{}; // 0x39
        int32 MaxRepArraySize{}; // 0x3C
        int32 MaxRepArrayMemory{}; // 0x40
        uint8 padding_8[0x4]{}; // 0x44
        TArray<FNetworkEmulationProfileDescription> NetworkEmulationProfiles{}; // 0x48

        // Functions.
    };


}
