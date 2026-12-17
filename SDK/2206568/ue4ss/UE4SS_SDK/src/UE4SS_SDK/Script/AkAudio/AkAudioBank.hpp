#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetBase.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAudioEvent.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAkAssetPlatformData;
    class UAkAudioEvent;

    // Super Size: 0x50
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAudioBank : public WSDK::UAkAssetBase
    {
    public:
        // Properties.
        bool AutoLoad{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51
        TMap<FString, UAkAssetPlatformData*> LocalizedPlatformAssetDataMap{}; // 0x58
        TSet<TSoftObjectPtr<UAkAudioEvent>> LinkedAkEvents{}; // 0xA8
        UAkAssetPlatformData* CurrentLocalizedPlatformAssetData{}; // 0xF8
        uint8 padding_2[0x20]{}; // 0x100

        // Functions.
    };


}
