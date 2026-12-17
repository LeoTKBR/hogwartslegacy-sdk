#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetDataWithMedia.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkPluginInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkInitBankAssetData : public WSDK::UAkAssetDataWithMedia
    {
    public:
        // Properties.
        TArray<FAkPluginInfo> PluginInfos{}; // 0x88

        // Functions.
    };


}
