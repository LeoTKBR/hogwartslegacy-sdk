#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Flow/FlowWaveSystemSettingsData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlowWaveSystemSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FFlowWaveSystemSettingsData GlobalSettings{}; // 0x30
        TArray<FFlowWaveSystemSettingsData> PerLevelSettings{}; // 0x68

        // Functions.
    };


}
