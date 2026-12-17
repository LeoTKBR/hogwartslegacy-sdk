#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetDataWithMedia.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAkAssetDataSwitchContainerData;
    class UAkGroupValue;

    // Super Size: 0x88
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAssetDataSwitchContainer : public WSDK::UAkAssetDataWithMedia
    {
    public:
        // Properties.
        TArray<UAkAssetDataSwitchContainerData*> SwitchContainers{}; // 0x88
        UAkGroupValue* DefaultGroupValue{}; // 0x98
        uint8 padding_1[0x50]{}; // 0xA0

        // Functions.
    };


}
