#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NetDriver.hpp>

namespace WSDK
{
    // Super Size: 0x760
    // Size: 0x7D0 (unaligned: 0x7D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UIpNetDriver : public WSDK::UNetDriver
    {
    public:
        // Properties.
        uint8 LogPortUnreach : 1{}; // 0x760 (0x1)
        uint8 AllowPlayerPortUnreach : 1{}; // 0x760 (0x2)
        uint8 padding_1 : 1{}; // 0x760 (0x4)
        uint8 padding_2 : 1{}; // 0x760 (0x8)
        uint8 padding_3 : 1{}; // 0x760 (0x10)
        uint8 padding_4 : 1{}; // 0x760 (0x20)
        uint8 padding_5 : 1{}; // 0x760 (0x40)
        uint8 padding_6 : 1{}; // 0x760 (0x80)
        uint8 padding_7[0x3]{}; // 0x761
        uint32 MaxPortCountToTry{}; // 0x764
        uint8 padding_8[0xC]{}; // 0x768
        uint32 ServerDesiredSocketReceiveBufferBytes{}; // 0x774
        uint32 ServerDesiredSocketSendBufferBytes{}; // 0x778
        uint32 ClientDesiredSocketReceiveBufferBytes{}; // 0x77C
        uint32 ClientDesiredSocketSendBufferBytes{}; // 0x780
        uint8 padding_9[0x4]{}; // 0x784
        double MaxSecondsInReceive{}; // 0x788
        int32 NbPacketsBetweenReceiveTimeTest{}; // 0x790
        float ResolutionConnectionTimeout{}; // 0x794
        uint8 padding_10[0x38]{}; // 0x798

        // Functions.
    };


}
