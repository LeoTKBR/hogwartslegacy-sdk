#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Player.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UChannel;
    class UChildConnection;
    class UNetDriver;
    class UPackageMap;

    // Super Size: 0x48
    // Size: 0x1BA8 (unaligned: 0x1BA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNetConnection : public WSDK::UPlayer
    {
    public:
        // Properties.
        TArray<UChildConnection*> Children{}; // 0x48
        UNetDriver* Driver{}; // 0x58
        TSubclassOf<UPackageMap> PackageMapClass{}; // 0x60
        UPackageMap* PackageMap{}; // 0x68
        TArray<UChannel*> OpenChannels{}; // 0x70
        TArray<AActor*> SentTemporaries{}; // 0x80
        AActor* ViewTarget{}; // 0x90
        AActor* OwningActor{}; // 0x98
        int32 MaxPacket{}; // 0xA0
        uint8 InternalAck : 1{}; // 0xA4 (0x1)
        uint8 padding_1 : 1{}; // 0xA4 (0x2)
        uint8 padding_2 : 1{}; // 0xA4 (0x4)
        uint8 padding_3 : 1{}; // 0xA4 (0x8)
        uint8 padding_4 : 1{}; // 0xA4 (0x10)
        uint8 padding_5 : 1{}; // 0xA4 (0x20)
        uint8 padding_6 : 1{}; // 0xA4 (0x40)
        uint8 padding_7 : 1{}; // 0xA4 (0x80)
        uint8 padding_8[0xBB]{}; // 0xA5
        FUniqueNetIdRepl PlayerId{}; // 0x160
        uint8 padding_9[0x48]{}; // 0x188
        double LastReceiveTime{}; // 0x1D0
        uint8 padding_10[0x1338]{}; // 0x1D8
        TArray<UChannel*> ChannelsToTick{}; // 0x1510
        uint8 padding_11[0x688]{}; // 0x1520

        // Functions.
    };


}
