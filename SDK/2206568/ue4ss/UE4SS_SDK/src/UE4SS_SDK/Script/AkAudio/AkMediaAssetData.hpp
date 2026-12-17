#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkMediaAssetData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool IsStreamed{}; // 0x28
        bool UseDeviceMemory{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A
        FString Language{}; // 0x30
        FString AssetPlatform{}; // 0x40
        uint8 padding_2[0x28]{}; // 0x50

        // Functions.
    };


}
