#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkGroupValue.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAkAssetDataSwitchContainerData;
    class UAkGroupValue;
    class UAkMediaAsset;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAssetDataSwitchContainerData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSoftObjectPtr<UAkGroupValue> GroupValue{}; // 0x28
        UAkGroupValue* DefaultGroupValue{}; // 0x50
        TArray<UAkMediaAsset*> MediaList{}; // 0x58
        TArray<UAkAssetDataSwitchContainerData*> Children{}; // 0x68

        // Functions.
    };


}
