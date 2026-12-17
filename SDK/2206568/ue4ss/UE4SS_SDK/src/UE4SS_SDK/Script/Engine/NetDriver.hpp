#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ChannelDefinition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UChannel;
    class UNetConnection;
    class UObject;
    class UPackage;
    class UReplicationDriver;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x760 (unaligned: 0x760, alignment: 0x8)
    class RC_UE4SS_SDK_API UNetDriver : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FString NetConnectionClassName{}; // 0x30
        FString ReplicationDriverClassName{}; // 0x40
        int32 MaxDownloadSize{}; // 0x50
        uint8 bClampListenServerTickRate : 1{}; // 0x54 (0x1)
        uint8 padding_2 : 1{}; // 0x54 (0x2)
        uint8 padding_3 : 1{}; // 0x54 (0x4)
        uint8 padding_4 : 1{}; // 0x54 (0x8)
        uint8 padding_5 : 1{}; // 0x54 (0x10)
        uint8 padding_6 : 1{}; // 0x54 (0x20)
        uint8 padding_7 : 1{}; // 0x54 (0x40)
        uint8 padding_8 : 1{}; // 0x54 (0x80)
        uint8 padding_9[0x3]{}; // 0x55
        int32 NetServerMaxTickRate{}; // 0x58
        int32 MaxNetTickRate{}; // 0x5C
        int32 MaxInternetClientRate{}; // 0x60
        int32 MaxClientRate{}; // 0x64
        float ServerTravelPause{}; // 0x68
        float SpawnPrioritySeconds{}; // 0x6C
        float RelevantTimeout{}; // 0x70
        float KeepAliveTime{}; // 0x74
        float InitialConnectTimeout{}; // 0x78
        float ConnectionTimeout{}; // 0x7C
        float TimeoutMultiplierForUnoptimizedBuilds{}; // 0x80
        bool bNoTimeouts{}; // 0x84
        bool bNeverApplyNetworkEmulationSettings{}; // 0x85
        uint8 padding_10[0x2]{}; // 0x86
        UNetConnection* ServerConnection{}; // 0x88
        TArray<UNetConnection*> ClientConnections{}; // 0x90
        uint8 padding_11[0x60]{}; // 0xA0
        int32 RecentlyDisconnectedTrackingTime{}; // 0x100
        uint8 padding_12[0x3C]{}; // 0x104
        UWorld* World{}; // 0x140
        UPackage* WorldPackage{}; // 0x148
        uint8 padding_13[0x20]{}; // 0x150
        UClass* NetConnectionClass{}; // 0x170
        UClass* ReplicationDriverClass{}; // 0x178
        uint8 padding_14[0x10]{}; // 0x180
        FName NetDriverName{}; // 0x190
        TArray<FChannelDefinition> ChannelDefinitions{}; // 0x198
        TMap<FName, FChannelDefinition> ChannelDefinitionMap{}; // 0x1A8
        TArray<UChannel*> ActorChannelPool{}; // 0x1F8
        uint8 padding_15[0x8]{}; // 0x208
        float Time{}; // 0x210
        uint8 padding_16[0x4EC]{}; // 0x214
        UReplicationDriver* ReplicationDriver{}; // 0x700
        uint8 padding_17[0x58]{}; // 0x708

        // Functions.
    };


}
