#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MulticastRecordOptions.hpp>
#include <UE4SS_SDK/Script/Engine/NetDriver.hpp>
#include <UE4SS_SDK/Script/Engine/RollbackNetStartupActorInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APlayerController;

    // Super Size: 0x760
    // Size: 0x12D8 (unaligned: 0x12D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDemoNetDriver : public WSDK::UNetDriver
    {
    public:
        // Properties.
        uint8 padding_1[0xF8]{}; // 0x760
        TMap<FString, FRollbackNetStartupActorInfo> RollbackNetStartupActors{}; // 0x858
        uint8 padding_2[0x15C]{}; // 0x8A8
        float CheckpointSaveMaxMSPerFrame{}; // 0xA04
        uint8 padding_3[0x20]{}; // 0xA08
        TArray<FMulticastRecordOptions> MulticastRecordOptions{}; // 0xA28
        bool bIsLocalReplay{}; // 0xA38
        uint8 padding_4[0x7]{}; // 0xA39
        TArray<APlayerController*> SpectatorControllers{}; // 0xA40
        uint8 padding_5[0x888]{}; // 0xA50

        // Functions.
    };


}
