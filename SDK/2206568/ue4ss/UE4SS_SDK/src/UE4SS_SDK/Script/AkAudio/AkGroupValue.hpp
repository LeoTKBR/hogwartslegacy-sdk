#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAudioType.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMediaAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAkMediaAsset;

    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkGroupValue : public WSDK::UAkAudioType
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<UAkMediaAsset>> MediaDependencies{}; // 0x40
        uint32 GroupShortID{}; // 0x50
        uint8 padding_1[0x14]{}; // 0x54

        // Functions.
    };


}
