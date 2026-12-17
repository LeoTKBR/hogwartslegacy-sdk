#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAssetData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAkMediaAsset;

    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAssetDataWithMedia : public WSDK::UAkAssetData
    {
    public:
        // Properties.
        TArray<UAkMediaAsset*> MediaList{}; // 0x78

        // Functions.
    };


}
